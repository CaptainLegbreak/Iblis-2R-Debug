// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1E540;
struct Object_143D1E540_1;
struct Object_143D1E540_2;
struct Object_143D1E540_3;
struct Object_143D1E540_4;
struct Object_143D1E540_5;
struct Object_143D48610;
struct Object_143D1E540_5
{
    char _unk0x00[0x28];
};
struct Object_143D1E540_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143D1E540_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143D1E540_2
{
    char _unk0x00[0x20];
};
struct Object_143D1E540_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x507F2F];
    void* p507F48;                          // 0x507F48
};
struct Object_143D1E540
{
    void* _unk0x00[6];
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
bool sub_0000000143D24890(void*, void*, void*, unsigned char, void*);   // 0x0000000143D24890
void* sub_0000000143D3DB80(void*, void*);   // 0x0000000143D3DB80
void* sub_0000000143D3E990(void*, void*, int, unsigned char);   // 0x0000000143D3E990
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D48610(Object_143D48610*, void*, unsigned char);   // 0x0000000143D48610
void* sub_0000000143D4BDC0(void*);   // 0x0000000143D4BDC0
bool sub_0000000143D4BFF0(void*);   // 0x0000000143D4BFF0
void* sub_0000000143D4C0C0(void*);   // 0x0000000143D4C0C0
void* sub_0000000143D4C180(void*, void*);   // 0x0000000143D4C180
void sub_000000014483C520(void*, void*, void*);   // 0x000000014483C520

// 0x0000000143D1E540
void sub_0000000143D1E540(Object_143D1E540_1* pArg1, void* pArg2)
{
    Object_143D1E540 tLocal1;
    sub_0000000143D3E990(&tLocal1, &pArg1->n00, 1, 0);
    Object_143D1E540_2* pLocal2 = (Object_143D1E540_2*)sub_0000000143D4BDC0(pArg2);
    while ((void*)pLocal2 != (void*)sub_0000000143D4C0C0(pArg2))
    {
        unsigned char nLocal3 = 1;
        void* pLocal4 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pLocal2);
        void* pLocal5;
        if (sub_0000000143D24890(pArg1, &pLocal4, &pLocal5, 1, &tLocal1))
        {
            void* pLocal6;
            if (((Object_143D1E540_3*)sub_0000000143D42750((pLocal6 = &pArg1->n18, sub_0000000143D42250(pLocal6, pLocal5))))->n08 == 0)
            {
                Object_143D48610* pLocal7 = (Object_143D48610*)(&pArg1->n18);
                sub_0000000143D48610(pLocal7, pLocal5, 0);
                nLocal3 = 0;
            }
            void* pLocal8 = &pArg1->n18;
            int* pLocal9 = (int*)(&((Object_143D1E540_4*)sub_0000000143D42750(sub_0000000143D42250(pLocal8, pLocal5)))->n08);
            ++*pLocal9;
        }
        if (nLocal3)
            pLocal2 = (Object_143D1E540_2*)sub_0000000143D4C180(pArg2, pLocal2);
        else
            ++pLocal2;
    }
    if (!sub_0000000143D4BFF0(pArg2))
    {
        void* pLocal10 = sub_0000000143C940E0(pArg1->p507F48);
        Object_143D1E540_5 tLocal11;
        sub_0000000143D3DB80(&tLocal11, nullptr);
        sub_000000014483C520(pLocal10, pArg2, &tLocal11);
        sub_0000000140C8B890(&tLocal11);
    }
    sub_0000000143C7C260(&tLocal1);
}
