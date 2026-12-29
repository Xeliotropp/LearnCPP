# Storage each data type takes up

| Data type                | Typical Data Width | Typical Range the data type                             |
| ---                      | ---                | ---                                                     |
| `char`                   | 1 byte             | -127 to 127 or 0 to 255                                 | 
| `unsigned char`          | 1 byte             | 0 to 255                                                |
| `signed char`            | 1 byte             | -127 to 127                                             |
| `int`                    | 4 bytes            | -2,147,483,648 to 2,147,483,647                         |
| `unsigned int`           | 4 bytes            | 0 to 4,294,967,295                                      |
| `signed int`             | 4 bytes            | -2,147,483,648 to 2,147,483,647                         |
| `short int`              | 2 bytes            | -32,768 to 32,767                                       |
| `unsigned short int`     | 2 bytes            | 0 to 65,535                                             |
| `signed short int`       | 2 bytes            | -32,768 to 32,767                                       |
| `long int`               | 8 bytes            | -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807 |
| `signed long int`        | 8 bytes            | -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807 |
| `unsigned long int`      | 8 bytes            | 0 to 18,446,744,073,709,551,615                         |
| `long long int`          | 8 bytes            | -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807 |
| `unsigned long long int` | 8 bytes            | 0 to 18,446,744,073,709,551,615                         |
| `float`                  | 4 bytes            |                                                         |
| `double`                 | 8 bytes            |                                                         |
| `long double`            | 12 bytes           |                                                         |
| `wchar_t`                | 2 or 4 bytes       | 1 wide character                                        |

**Note**: The `long` data type is only 4 bytes on Windows; Same range as int
