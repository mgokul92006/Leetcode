with Cus as (select customer_id,count(distinct product_key) as Cou  from customer group by customer_id ) 
select customer_id from Cus where Cou = (
select count(*) from Product )
