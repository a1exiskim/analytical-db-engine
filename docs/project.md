# Analytical Database Engine

## 1. Project Overview 

The project aims to explore the internal engineering of analytical database systems, drawing inspiration from systems such as DuckDB. I will progressively implement core database components, including column-oriented storage, memory management, query execution, and performance optimization. 

## 2. Problem Statement 

Working with large datasets often involves performing operations like filtering, grouping, and calculating statistics. While these operations might seem straightforward, performing them efficiently requires careful decisions about how data is stored, accessed, and processed.

This project explores how to build a system that handles these operations efficiently by implementing the underlying database components myself. The goal is to create a database engine that can store and process structured datasets and execute analytical queries.

## 3. Project Goals

The end goal is to engineer a database engine that can:
* Store structured datasets using a column-oriented format.
* Save datasets to disk and load them back into memory.
* Execute analytical operations such as filtering, selecting columns, grouping, and aggregation.
* Support a subset of SQL for querying stored data.
* Explore and implement techniques to improve memory usage and query performance.

These capabilities will be introduced gradually as the project develops.

## 4. Techincal Requirements 

* **Language**: C++
* **Language Standard**: C++20
* **Compiler**: Clang 
* **Build System**: CMake 