// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB8AC0;
struct Object_143FB8AC0_1;
struct Object_143FD1440;
struct Object_143FD1440_1;
struct Object_143FCF0D0;
struct Object_143FCF0D0_1;
struct Object_143FCF0D0_2;
struct Object_143FCF0D0_3;
struct Object_143FCF0D0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143FCF0D0_1
{
    void* _unk0x00[12];
};
struct Object_143FCF0D0_2
{
    void* _unk0x00[4];
};
struct Object_143FCF0D0_3
{
    unsigned char n00;                  // 0x00
};

struct sub_0000000143FCA1F0_Arg
{
    ~sub_0000000143FCA1F0_Arg();   // 0x0000000143FB8F90
    void* _unk0x00[1];
};
void* sub_0000000143FB8AC0(Object_143FB8AC0*, Object_143FB8AC0_1*);   // 0x0000000143FB8AC0
bool sub_0000000143FCE9F0(void*, void*, void*);   // 0x0000000143FCE9F0
void* sub_0000000143FD0290(void*);   // 0x0000000143FD0290
void* sub_0000000143FD0E60(void*, void*);   // 0x0000000143FD0E60
void* sub_0000000143FD1440(Object_143FD1440*, Object_143FD1440_1*);   // 0x0000000143FD1440

// 0x0000000143FCF0D0
void sub_0000000143FCF0D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FCF0D0* pLocal1 = (Object_143FCF0D0*)pArg1;
    pLocal1 = (Object_143FCF0D0*)(&pLocal1->n58);
    for (; pLocal1 != pArg2; pLocal1 = (Object_143FCF0D0*)(&pLocal1->n58))
    {
        void* pLocal2 = pLocal1;
        Object_143FCF0D0_1 tLocal3;
        sub_0000000143FB8AC0((Object_143FB8AC0*)(&tLocal3), (Object_143FB8AC0_1*)sub_0000000143FD0290(pLocal1));
        void* pLocal4;
        Object_143FCF0D0_2 tLocal5;
        while (pLocal2 != pArg1 && (pLocal4 = &tLocal5, sub_0000000143FCE9F0(sub_0000000143FD0E60(pLocal4, pArg3), &tLocal3, &((Object_143FCF0D0_3*)((char*)pLocal2 - 88))->n00)))
        {
            sub_0000000143FD1440((Object_143FD1440*)pLocal2, (Object_143FD1440_1*)sub_0000000143FD0290((char*)pLocal2 - 88));
            pLocal2 = (char*)pLocal2 - 88;
        }
        sub_0000000143FD1440((Object_143FD1440*)pLocal2, (Object_143FD1440_1*)sub_0000000143FD0290(&tLocal3));
        ((sub_0000000143FCA1F0_Arg*)(&tLocal3))->sub_0000000143FCA1F0_Arg::~sub_0000000143FCA1F0_Arg();
    }
}
