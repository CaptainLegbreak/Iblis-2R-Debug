// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143673EC0)(int, int);
typedef void (*Fn_143673EC0_1)(void*);
struct HashTable_140AFC570;
struct Object_143673EC0;
struct sub_00000001436AA830_Object;
struct Object_143673EC0
{
    unsigned char n00;                      // 0x00
};

extern Fn_143673EC0_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_143673EC0 g_0000000149ADA090;   // 0x0000000149ADA090
void* sub_0000000143673DE0(HashTable_140AFC570*, long long);   // 0x0000000143673DE0
void* sub_0000000143673E20(unsigned long long*, void*, void*);   // 0x0000000143673E20
void* sub_0000000143673E60(void*, void*, void*, void*);   // 0x0000000143673E60
void sub_0000000143673EB0(void*);   // 0x0000000143673EB0
int sub_00000001436A8BC0(void*, int, unsigned long long(*)(void const*,unsigned long long), int(*)(void const*,unsigned long long,void const*,unsigned long long), void(*)(sub_00000001436AA830_Object*));   // 0x00000001436A8BC0
// iblis: differs the result is used here
void* sub_00000001436A8CD0(void*, void*, void*, void*);   // 0x00000001436A8CD0
void sub_00000001436A8FC0(void*);   // 0x00000001436A8FC0

// 0x0000000143673EC0
void* sub_0000000143673EC0(HashTable_140AFC570* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143673DE0(pArg1, (long long)pArg2);
    if (pLocal1)
        return pLocal1;
    Object_143673EC0* pLocal2 = (Object_143673EC0*)g_0000000149ADA090(1, 72);
    if (!pLocal2)
        return nullptr;
    if (sub_00000001436A8BC0(&pLocal2->n00, 13, (unsigned long long(*)(void const*,unsigned long long))sub_0000000143673E20, (int(*)(void const*,unsigned long long,void const*,unsigned long long))sub_0000000143673E60, (void(*)(sub_00000001436AA830_Object*))sub_0000000143673EB0))
    {
        gpfn_00000001418A86E8(pLocal2);
        return nullptr;
    }
    if (!sub_00000001436A8CD0(pArg1, &pArg2, (void*)8, pLocal2))
    {
        sub_00000001436A8FC0(&pLocal2->n00);
        gpfn_00000001418A86E8(pLocal2);
        return nullptr;
    }
    return pLocal2;
}
