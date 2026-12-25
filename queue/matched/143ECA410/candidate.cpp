// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECA410;
struct Object_143ECA410_1;
struct Object_143ECA410_1
{
    void* p00;                              // 0x00
    Object_143ECA410* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_143ECA410
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014103D810(void*);   // 0x000000014103D810
void sub_000000014103DB90(void*);   // 0x000000014103DB90
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143ECA010(void*, void*, void*, void*);   // 0x0000000143ECA010
void* sub_0000000143ECA250(void*);   // 0x0000000143ECA250
void* sub_0000000143ECA260(void*);   // 0x0000000143ECA260
void* sub_0000000143ECAA10(void*, void*);   // 0x0000000143ECAA10
void sub_0000000143ECC580(void*, void*);   // 0x0000000143ECC580

// 0x0000000143ECA410
void* sub_0000000143ECA410(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(256);
    Object_143ECA410* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143ECA260(pArg4);
        void* pLocal4 = sub_0000000143ECA250(pArg3);
        void* pLocal5 = sub_0000000140472AD0(pArg2);
        pLocal2 = (Object_143ECA410*)sub_0000000143ECA010(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_143ECA410* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_143ECA410_1 tLocal8;
    sub_000000014103D810(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000143ECC580(&tLocal8, pLocal7);
    sub_0000000143ECAA10(pArg1, &tLocal8);
    sub_000000014103DB90(&tLocal8);
    return pArg1;
}
