CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
      # Write your MySQL query statement below.
        with s as (select *,dense_rank() over(order by salary desc) as sal from employee) 
        select CASE when count(sal)=0 then NULL
            ELSE salary
            End from s where sal=n
  );
END