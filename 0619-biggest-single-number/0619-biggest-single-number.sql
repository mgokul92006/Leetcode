with Big as (select num,count(num) as C from MyNumbers group by num order by num desc)
select max(num) as num from Big where c = 1;