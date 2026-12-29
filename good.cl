// every construct and operator
var x;
var total = 3 + 4 * 2;
var i;
var j;
x = "a" + "b";
print(x);
x = true;
print(x);
x = false;
print(x);
print(7 / 2);
print(7 % 2);
print(-2 * 3);
print(1 + 2 * 3);
print(10 - 4 - 3);
print((1 + 2) * 3);
print(1 < 2);
print(1 <= 2);
print(1 > 2);
print(1 >= 2);
print(1 == 2);
print(1 != 2);
for i = 0; i < 3; i = i + 1 loop
  total = total - i;
pool
if total > 10 then
  print("big");
else
  print(-total);
fi
// nested for, with an if inside
FOR i = 1; i <= 3; i = i + 1 LOOP
  for j = 1; j <= 3; j = j + 1 loop
    if i == j then
      print(i * j);
    fi
  pool
pool
// body never runs
for i = 5; i < 0; i = i + 1 loop
  print("never");
pool
// empty bodies
for i = 0; i < 2; i = i + 1 loop pool
if x then fi
if x then else fi
{ }
{
  var t = (total - 1) / 2;
  print(t);
}
