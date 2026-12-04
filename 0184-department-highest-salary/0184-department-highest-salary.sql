# Write your MySQL query statement below
with s as (select departmentId as id , max(salary) as salary from Employee group by departmentId)
select d.name as `Department` , e.name `Employee`, e.salary `Salary` from Employee e join Department d on e.departmentId=d.id where e.salary=(select salary from s where e.departmentId=s.id)