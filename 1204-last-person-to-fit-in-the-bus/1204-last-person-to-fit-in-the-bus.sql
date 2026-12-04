# Write your MySQL query statement below
with fun as (select *,sum(weight) over (order by turn) as w from Queue)
select person_name from fun where w<=1000 order by w desc limit 1;