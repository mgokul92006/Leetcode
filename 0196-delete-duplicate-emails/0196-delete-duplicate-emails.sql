# Write your MySQL query statement below
with fun as (select *,row_number() over (partition by email order by id asc) as emails from Person)
delete from person where id in(select id from fun where emails > 1);