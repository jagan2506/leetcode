select sp.name from SalesPerson sp where sp.name not in(
select sp.name from SalesPerson sp

left join Orders o on o.sales_id =sp.sales_id
left join Company c on c.com_id=o.com_id
where c.name='RED');
-- this  extracts the person in red company now subquery this with not in to get peson apart from reed company
