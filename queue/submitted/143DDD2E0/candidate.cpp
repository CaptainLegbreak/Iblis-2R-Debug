// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DDD2E0;
struct Object_143DDD2E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000143CAF4B0(void*);   // 0x0000000143CAF4B0
void sub_0000000143DDD800(void*, void*);   // 0x0000000143DDD800

// 0x0000000143DDD2E0
void sub_0000000143DDD2E0(Object_143DDD2E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143CAF4B0((void*)40);
    pArg1->p10 = pLocal1;
    sub_0000000143DDD800(pArg1, pArg2);
}
