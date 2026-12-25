// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419F3AF0;

void* sub_0000000140539030(long long, long long);   // 0x0000000140539030
void* sub_00000001409A58A0(void*);   // 0x00000001409A58A0
void* sub_00000001409A5980(void*, void*);   // 0x00000001409A5980
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x00000001409A53E0
void* sub_00000001409A53E0()
{
    void* pLocal1 = sub_00000001409A58A0(sub_0000000141A00380());
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = sub_00000001409A5980(pLocal2, (void*)96);
    sub_0000000140539030((long long)pLocal3, 96);
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal1, pLocal3, 96);
    return pLocal1;
}
