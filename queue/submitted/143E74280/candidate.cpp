// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E74280;
struct Object_143E74280
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x20];
    unsigned char n40;                  // 0x40
};

void* sub_0000000143E4BEE0(void*, void*);   // 0x0000000143E4BEE0
void sub_0000000143E74200(void*);   // 0x0000000143E74200
void* sub_0000000143E84A80(void*);   // 0x0000000143E84A80

// 0x0000000143E74280
void sub_0000000143E74280(Object_143E74280* pArg1)
{
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < sub_0000000143E84A80(&pArg1->n40); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n40;
        sub_0000000143E74200(sub_0000000143E4BEE0(pLocal2, (void*)nLocal1));
    }
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
}
