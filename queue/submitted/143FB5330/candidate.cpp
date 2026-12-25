// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB5330;
struct Object_143FB5330_1;
struct Object_143FB5330_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FB5330
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
};

bool sub_00000001406461D0(void*);   // 0x00000001406461D0
bool sub_0000000143FB90F0(void*, void*);   // 0x0000000143FB90F0
void* sub_0000000143FB9220(void*);   // 0x0000000143FB9220
void* sub_0000000143FB92F0(void*);   // 0x0000000143FB92F0
void* sub_0000000143FBC530(void*, void*);   // 0x0000000143FBC530
void* sub_0000000143FBC8B0(void*, void*);   // 0x0000000143FBC8B0
void sub_0000000143FCCB90(void*);   // 0x0000000143FCCB90

// 0x0000000143FB5330
void sub_0000000143FB5330(Object_143FB5330* pArg1)
{
    if (pArg1->p00 && sub_00000001406461D0(pArg1->p00))
    {
        void* pLocal1 = &pArg1->n18;
        void* pLocal2;
        sub_0000000143FBC530(pLocal1, &pLocal2);
        void* pLocal3;
        sub_0000000143FBC8B0(pLocal1, &pLocal3);
        for (; sub_0000000143FB90F0(&pLocal2, &pLocal3); sub_0000000143FB92F0(&pLocal2))
        {
            Object_143FB5330_1* pLocal4 = (Object_143FB5330_1*)sub_0000000143FB9220(&pLocal2);
            sub_0000000143FCCB90(&pLocal4->n08);
        }
    }
}
