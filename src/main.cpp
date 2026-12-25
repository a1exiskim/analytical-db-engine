#include "column.hpp"
#include <iostream>

// test the ColumnMetadata class
int main()
{
    ColumnMetadata column1{"Age", ColumnMetadata::DataType::INT};
    std::cout << column1.getName() 
            << " & "  
            << column1.convertDataTypeToString()
            << std::endl;

    ColumnMetadata column2{"Salary", ColumnMetadata::DataType::DOUBLE};
    std::cout <<column2.getName()
            << " & "
            << column2.convertDataTypeToString()
            << std::endl;
    
    ColumnMetadata column3{"Name", ColumnMetadata::DataType::STRING};
    std::cout << column3.getName()
            << " & "
            << column3.convertDataTypeToString()
            << std::endl;
    return 0;
}
