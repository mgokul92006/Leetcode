# Write your MySQL query statement below
with Big as (select *,rank() over(partition by product_id order by year) as num from Sales)
select product_id,year as first_year,quantity,price from Big where num=1;