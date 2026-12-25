// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D0AED0;
struct Object_143D0AED0_1;
struct Object_143D0AED0_2;
struct Object_143D0AED0_3;
struct Object_143D0AED0_4;
struct Object_143D0AED0_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143D0AED0_3
{
    char _unk0x00[0x2EA0];
    unsigned char n2EA0;                    // 0x2EA0
};
struct Object_143D0AED0_2
{
    char _unk0x00[0x2EA8];
    void* p2EA8;                            // 0x2EA8
};
struct Object_143D0AED0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143D0AED0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void* sub_0000000143D0ACC0(void*, void*);   // 0x0000000143D0ACC0
void* sub_0000000143D0AEB0(void*);   // 0x0000000143D0AEB0

// 0x0000000143D0AED0
void sub_0000000143D0AED0(Object_143D0AED0_1* pArg1, Object_143D0AED0* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = pArg2->p10;
    ((Object_143D0AED0_2*)sub_0000000143D0AEB0(&pArg1->n00))->p2EA8 = pLocal2;
    long long* pLocal3 = (long long*)(&((Object_143D0AED0_3*)sub_0000000143D0AEB0(&pArg1->n00))->n2EA0);
    ++*pLocal3;
    bool bLocal4 = sub_0000000143C5C820(pArg2, &tLocal1);
    if (bLocal4)
    {
        Object_143D0AED0* pLocal5 = pArg2;
        if (pLocal5)
            sub_0000000143D0ACC0(&((Object_143D0AED0_4*)sub_0000000143D0AEB0(&pArg1->n00))->n18, pLocal5);
    }
    FreeBuffer(tLocal1);
}
