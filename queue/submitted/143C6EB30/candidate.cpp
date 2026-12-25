// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6EB30;
struct Object_143C6EB30_1;
struct Object_143C6EB30_2;
struct Object_143C6EB30_3;
struct Object_143C6EB30_4;
struct Object_143C6EB30_4
{
    char _unk0x00[0x70C8];
    Object_143C6EB30_3* p70C8;              // 0x70C8
    unsigned char n70D0;                    // 0x70D0
};
struct Object_143C6EB30_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143C6EB30_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_143C6EB30_1
{
    char _unk0x00[0x28];
};
struct Object_143C6EB30
{
    char _unk0x00[0xC0];
};

void* sub_0000000143C77B10(void*, void*);   // 0x0000000143C77B10
void* sub_0000000143C7A190(void*);   // 0x0000000143C7A190
void sub_0000000143C7BD80(void*);   // 0x0000000143C7BD80
void* sub_0000000143C851D0(void*);   // 0x0000000143C851D0
void* sub_0000000143C86C00(void*);   // 0x0000000143C86C00
bool sub_0000000143C892B0(void*);   // 0x0000000143C892B0
int sub_0000000143C89320(void*);   // 0x0000000143C89320
int sub_0000000143D1CC30(void*, void*, void*);   // 0x0000000143D1CC30
void sub_0000000143D50740(void*, void*, void*);   // 0x0000000143D50740

// 0x0000000143C6EB30
void sub_0000000143C6EB30(Object_143C6EB30_4* pArg1, Object_143C6EB30_2* pArg2, void* pArg3)
{
    Object_143C6EB30 tLocal1;
    Object_143C6EB30_1* pLocal2;
    void* pLocal3;
    Object_143C6EB30* pLocal4;
    Object_143C6EB30_1* pLocal5;
    switch (pArg2->n00)
    {
    case 6:
    case 7:
        sub_0000000143C7A190(&tLocal1);
        pLocal3 = &pArg1->p70C8->nF0;
        sub_0000000143D1CC30(pLocal3, &pArg2->n08, &tLocal1);
        pLocal4 = &tLocal1;
        pLocal5 = (Object_143C6EB30_1*)sub_0000000143C851D0(pLocal4);
        pLocal2 = (Object_143C6EB30_1*)sub_0000000143C86C00(pLocal4);
        for (; pLocal5 != pLocal2; ++pLocal5)
        {
            Object_143C6EB30_1* pLocal6 = pLocal5;
            if (sub_0000000143C892B0(pLocal6))
            {
                int nLocal7 = sub_0000000143C89320(pLocal6);
                sub_0000000143C77B10(pArg3, &nLocal7);
            }
        }
        sub_0000000143C7BD80(&tLocal1);
        return;
        sub_0000000143C7BD80(&tLocal1);
    }
    void* pLocal8 = &pArg1->n70D0;
    sub_0000000143D50740(pLocal8, pArg2, pArg3);
}
