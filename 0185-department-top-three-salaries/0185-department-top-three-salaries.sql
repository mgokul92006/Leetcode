# Write your MySQL query statement below
with E as (select *, dense_rank() over (partition by departmentId order by salary desc) as rowNum from Employee)
select  d.name `Department`,e.name `Employee`,e.salary as Salary from E e join Department d on e.departmentId=d.id where rowNum<=3; 