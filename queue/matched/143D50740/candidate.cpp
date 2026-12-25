// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D50740;
struct Object_143D50740_1;
struct Object_143D50740_2;
struct Object_1448C1AE0;
struct Object_143D50740_2
{
    char _unk0x00[0x68];
};
struct Object_143D50740_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143D50740
{
    char _unk0x00[0x28];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C77B10(void*, void*);   // 0x0000000143C77B10
bool sub_0000000143C892B0(void*);   // 0x0000000143C892B0
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143D512C0(void*, void*, void*);   // 0x0000000143D512C0
bool sub_0000000143D5B0A0(void*, void*);   // 0x0000000143D5B0A0
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void sub_0000000143D6C6D0(void*);   // 0x0000000143D6C6D0
void* sub_0000000143D6D0D0(void*);   // 0x0000000143D6D0D0
void* sub_0000000143D73AF0(void*);   // 0x0000000143D73AF0
void* sub_0000000143D78470(void*);   // 0x0000000143D78470
void* sub_0000000143D79430(void*);   // 0x0000000143D79430
bool sub_0000000143D7B230(void*);   // 0x0000000143D7B230
void* sub_0000000143D7B510(void*);   // 0x0000000143D7B510
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void* sub_00000001448C1AE0(Object_1448C1AE0*, void*, void*);   // 0x00000001448C1AE0
void* sub_0000000144B95CF0(void*);   // 0x0000000144B95CF0
void sub_0000000144B95D40(void*);   // 0x0000000144B95D40
// iblis: differs a destructor, called for a part of the object

// 0x0000000143D50740
void sub_0000000143D50740(void** pArg1, Object_143D50740_1* pArg2, void* pArg3)
{
    if (*pArg1)
    {
        Object_143D50740 tLocal1;
        sub_0000000144B95CF0(&tLocal1);
        if (sub_0000000143D512C0(pArg1, pArg2, &tLocal1))
        {
            Object_1448C1AE0* pLocal2 = (Object_1448C1AE0*)sub_0000000143D5EA80(*pArg1);
            if (sub_00000001448C1A30(pLocal2))
            {
                void* pLocal3;
                sub_00000001448C1AE0(pLocal2, &pLocal3, &tLocal1);
                if (sub_0000000143D5B0A0(&pLocal3, nullptr))
                {
                    void* pLocal4 = sub_0000000143D73AF0(sub_0000000143D6D0D0(&pLocal3));
                    Object_143D50740_2* pLocal5 = (Object_143D50740_2*)sub_0000000143D78470(pLocal4);
                    for (Object_143D50740_2* pLocal6 = (Object_143D50740_2*)sub_0000000143D79430(pLocal4); pLocal5 != pLocal6; ++pLocal5)
                    {
                        Object_143D50740_2* pLocal7 = pLocal5;
                        if (sub_0000000143D7B230(pLocal7) && sub_0000000143C892B0(sub_0000000143D7B510(pLocal7)))
                        {
                            int nLocal8 = sub_0000000143C89320(sub_0000000143D7B510(pLocal7));
                            sub_0000000143C77B10(pArg3, &nLocal8);
                        }
                    }
                }
                sub_0000000143D6C6D0(&pLocal3);
            }
        }
        else
            LogWrite((char const*)"BGSChannelService", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 0x526, (char const*)"Attempting to get members from unknown channel %s.", sub_000000014033DC20(&pArg2->n08));
        sub_0000000144B95D40(&tLocal1);
    }
}
