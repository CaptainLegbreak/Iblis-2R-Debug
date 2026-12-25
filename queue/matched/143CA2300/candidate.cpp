// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C81DF0_1;
struct Object_143CA2300;
struct Object_143CA2300
{
    char _unk0x00[0x128];
    unsigned char n128;                 // 0x128
};

void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0

// 0x0000000143CA2300
void sub_0000000143CA2300(Object_143CA2300* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n128;
    sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal1, pArg2, pArg3);
}
