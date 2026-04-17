    #include <stdio.h>
    #include <stdlib.h>
    #include <time.h>
    #include <math.h>
    void display(double **mat, int n)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%.2f ", mat[i][j]);
            }
            printf("\n");
        }
    }
    void swap(double *xp, double *yp)
    {
        double temp = *xp;
        *xp = *yp;
        *yp = temp;
    }
    double determinantofmatrix(double **mat, int n)
    {
        double det = 1.0;
        int index;
        double temp[n];
        for (int i = 0; i < n; i++)
        {
            index = i;
            while (index < n && mat[index][i] == 0)
            {
                index++;
            }
            if (index == n)
            {
                continue;
            }
            if (index != i)
            {
                for (int j = 0; j < n; j++)
                {
                    swap(&mat[index][j], &mat[i][j]);
                }
                det = -det;
            }
            printf("After swapping rows %d and %d:\n", i, index);
            display(mat, n);

            // perform Gaussiannelimination
            for (int j = 0; j < n; j++)
            {
                temp[j] = mat[i][j];
            }

            for (int j = i + 1; j < n; j++)
            {
                double factor = mat[j][i] / mat[i][i];
                for (int k = 0; k < n; k++)
                {
                    mat[j][k] -= factor * temp[k];
                }
            }
            printf("After eliminating elements below the pivot in column %d:\n", i);
            display(mat, n);
        }
        // compute the product of diagonal element
        for (int i = 0; i < n; i++)
        {
            if (mat[i][i] == 0)
            {
                printf("Diagonal element at row %d is zero.\n", i);
            }
            det *= mat[i][i];
        }
        return det;
    }

    int main()
    {
        int n;
        printf("Enter the size of matrix :");
        scanf("%d", &n);
        double **mat;
        mat = (double **)malloc(n * sizeof(double *));
        if (mat == NULL)
        {
            perror("Failed to allocate memory for row pointers");
            exit(EXIT_FAILURE);
        }
        for (int i = 0; i < n; i++)
        {
            mat[i] = (double *)malloc(n * sizeof(double));

            if (mat[i] == NULL)
            {
                perror("Failed to allocate memory for matrix row");
                exit(EXIT_FAILURE);
            }
        }
        srand(time(NULL));

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                mat[i][j] = (double)(rand() % 10); // random number generate upto 10
            }
        }
        // Display the matrix
        printf("The element in the given matrix are: \n");
        display(mat, n);
        double d = determinantofmatrix(mat, n);

        printf("The determinant of matrix is %.2f\n", d);

        for (int i = 0; i < n; i++)
        {
            free(mat[i]);
        }
        free(mat);
        printf("Memory successfully deallocated....");

        return 0;
    }