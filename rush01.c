void rush(x, y, c ){

for (int  i =1 ; i<=y ; i++)
{
    if (i==1 || i==y )
    for ( int j =i ; j<=x ;j++)
if (i==1 || i==x )
ft_putchar('*');

else {

ft_putchar("  ");
}

ft_putchar('\n');
}
}