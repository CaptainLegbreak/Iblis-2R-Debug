// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143D1C8C0;
struct Object_143D1C8C0_1;
struct Object_143D24C00_2;
struct Object_143D3E990;
struct Object_143D42710;
struct Object_143D1C8C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1C8C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140384120
{
    void* _unk0x00[2];
};
struct Object_143D3E990
{
    void* _unk0x00[7];
};
struct Object_143D24C00_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F979F];
    unsigned char n4F97B8;                  // 0x4F97B8
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_00000001403C6530(void*, void*);   // 0x00000001403C6530
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
bool sub_0000000143D24C00(Object_143D24C00_2*, void*, long long*, long long*);   // 0x0000000143D24C00
void* sub_0000000143D3E990(Object_143D3E990*, void*, int, unsigned char);   // 0x0000000143D3E990
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42B60(void*);   // 0x0000000143D42B60

// 0x0000000143D1C8C0
bool sub_0000000143D1C8C0(Object_143D24C00_2* pArg1, Object_140384120_1* pArg2, void* pArg3)
{
    Object_143D3E990 tLocal1;
    sub_0000000143D3E990(&tLocal1, &pArg1->n00, 0, 0);
    bool bLocal2 = false;
    unsigned long long nLocal3;
    unsigned long long nLocal4;
    if (sub_0000000143D24C00(pArg1, pArg2, (long long*)(&nLocal4), (long long*)(&nLocal3)))
    {
        for (unsigned long long nLocal5 = nLocal4; nLocal5 <= nLocal3; ++nLocal5)
        {
            Object_140384120 tLocal6;
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            void* pLocal10;
            Object_140384120* pLocal11;
            void* pLocal12;
            void* pLocal13;
            if (sub_0000000143D42710((Object_143D42710*)(&((Object_143D1C8C0*)sub_0000000143D42750((pLocal12 = &pArg1->n18, sub_0000000143D42250(pLocal12, *(void**)(pLocal13 = &pArg1->n4F97B8, sub_0000000142F0EFF0(pLocal13, (void*)nLocal5))))))->n10)) && (pLocal8 = (pLocal11 = &tLocal6, Handle_141293D00(pLocal11, pArg2)), (pLocal7 = sub_0000000143D42B60(&((Object_143D1C8C0_1*)sub_0000000143D42750((pLocal9 = &pArg1->n18, sub_0000000143D42250(pLocal9, *(void**)(pLocal10 = &pArg1->n4F97B8, sub_0000000142F0EFF0(pLocal10, (void*)nLocal5))))))->n10), sub_00000001403C6530(pLocal7, pLocal8))))
            {
                void* pLocal14 = &pArg1->n18;
                void* pLocal15 = &pArg1->n4F97B8;
                sub_0000000143CA1230(pArg3, *(int*)sub_0000000143D42750(sub_0000000143D42250(pLocal14, *(void**)sub_0000000142F0EFF0(pLocal15, (void*)nLocal5))));
                bLocal2 = true;
                break;
            }
        }
    }
    bool bLocal16 = bLocal2;
    sub_0000000143C7C260(&tLocal1);
    return bLocal16;
}
