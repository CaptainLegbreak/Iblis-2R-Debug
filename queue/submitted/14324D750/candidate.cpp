struct Object_14324D3A0;
struct Entry { int value; int pad; };
struct S { char pad0[8]; int* f8; Entry* arr; };
void* sub_000000014324D3A0(Object_14324D3A0* p);   // 0x000000014324D3A0
void sub_0000000143241410(int* p, int n);   // 0x0000000143241410
// 0x000000014324D750
void sub_000000014324D750(S* a, unsigned int index, int value)
{
    if (index > (unsigned int)(unsigned long long)sub_000000014324D3A0((Object_14324D3A0*)a))
    {
        sub_0000000143241410(a->f8, 0x82);
    }
    else
    {
        a->arr[index].value = value;
        a->arr[index].pad = 0;
    }
}
