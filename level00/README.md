```bash
gdb level00
```
```bash
start
disassemble main
```
I've noticed
```bash
call   0x80483d0 <__isoc99_scanf@plt>  ->scanf reading input
0x080484e3 <+79>:    mov    0x1c(%esp),%eax ->input being moved to esp+1c(28) so storing result into stack
0x080484e7 <+83>:    cmp    $0x149c,%eax -> compares input with 0x149c
```

I'll try to force the value to true to see what goes on.
So just set a breakpoint on cmp and forced it to be true, and it worked.

```bash
start
b *0x080484e7
n
set $eax = 0x149c -> cmp    $0x149c,%eax
set {int}($esp+28) = 0x149c -> mov    0x1c(%esp),%eax
n
```

It says authenticated but can't see level01 password. so let's try with terminal input as gdb may be breaking it?.

I convert 0x149c -> 5276

I introduce 5276 as input

Worked!!