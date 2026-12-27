select id,movie,description,rating from Cinema
where description!='Boring' and mod(id,2)=1
order by rating desc;