// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8880;
struct Object_143DE2020;
struct Object_143DE2020_1;
struct Object_143DE2020_2;
struct Object_143DE2020_2
{
    void* _unk0x00[2];
};
struct Object_143DE2020_1
{
    char _unk0x00[0x10];
};
struct Object_143DE2020
{
    char _unk0x00[0x18];
    Object_143CE8880* p18;                  // 0x18
};
struct Object_143CE8880
{
    char _unk0x00[0xF010];
    unsigned char nF010;                    // 0xF010
};

void* sub_0000000143CA9DC0(void*, void*);   // 0x0000000143CA9DC0
void sub_0000000143CABB00(void*);   // 0x0000000143CABB00
void* sub_0000000143CE8880(Object_143CE8880*, int);   // 0x0000000143CE8880
void* sub_0000000143CF7950(void*);   // 0x0000000143CF7950
void* sub_0000000143D00030(void*);   // 0x0000000143D00030
void* sub_0000000143D02440(void*);   // 0x0000000143D02440
void sub_0000000143DD7F70(void*);   // 0x0000000143DD7F70
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143DE9A40(void*, int);   // 0x0000000143DE9A40

// 0x0000000143DE2020
void sub_0000000143DE2020(Object_143DE2020* pArg1, int nArg2)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = 0;
    switch (nArg2)
    {
    case 0:
        nLocal2 = 0;
        break;
    case 1:
        nLocal2 = 1;
        break;
    case 2:
        nLocal2 = 2;
        break;
    default:
        nLocal1 = 0;
    }
    if (nLocal1)
    {
        void* pLocal3 = &pArg1->p18->nF010;
        Object_143DE2020_1* pLocal4 = (Object_143DE2020_1*)sub_0000000143D00030(pLocal3);
        for (Object_143DE2020_1* pLocal5 = (Object_143DE2020_1*)sub_0000000143D02440(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            Object_143DE2020_2 tLocal6;
            sub_0000000143CA9DC0(&tLocal6, pLocal4);
            void* pLocal7 = sub_0000000143CF7950(&tLocal6);
            if (sub_0000000143DE9A40(pLocal7, nLocal2))
            {
                Object_143CE8880* pLocal8 = pArg1->p18;
                void* pLocal9 = sub_0000000143CE8880(pLocal8, nArg2);
                if (pLocal9)
                    sub_0000000143DD7F70(pLocal9);
                sub_0000000143CABB00(&tLocal6);
                break;
            }
            sub_0000000143CABB00(&tLocal6);
        }
    }
}
