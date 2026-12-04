# Write your MySQL query statement below
With Employees as (select *, dense_rank() over (order by salary desc) as rowNum from employee)
select 
    CASE WHEN count(rowNum) = 0 THEN NULL
            ELSE salary
            END as SecondHighestSalary  
    from Employees where rowNum=2 ;