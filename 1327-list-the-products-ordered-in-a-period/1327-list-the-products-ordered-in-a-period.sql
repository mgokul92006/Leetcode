# Write your MySQL query statement below
with big as (select product_id,order_date,sum(unit) as unit from Orders group by product_id,order_date having order_date between '2020-02-01' and '2020-02-29')
select p.product_name ,sum(b.unit) as unit from Products p join big b on p.product_id=b.product_id group by p.product_name having unit >=100 ;