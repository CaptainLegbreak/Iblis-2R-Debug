// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EED370;
struct Object_143FA4430;
struct Object_143FA4430_1;
struct Object_143FA0210;
struct Object_143FA0210_1;
struct Object_143FA0210_2;
struct Object_143FA0210_3;
struct Object_143FA0210
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_143FA0210_1
{
    long long _unk0x00[62];
};
struct Object_143FA0210_2
{
    void* _unk0x00[6];
};
struct Object_143FA0210_3
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143EED370(Object_143EED370*);   // 0x0000000143EED370
bool sub_0000000143F9FA60(void*, void*, void*);   // 0x0000000143F9FA60
void* sub_0000000143FA2340(void*);   // 0x0000000143FA2340
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void* sub_0000000143FA3C90(void*, void*);   // 0x0000000143FA3C90
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0
void* sub_0000000143FA4430(Object_143FA4430*, Object_143FA4430_1*);   // 0x0000000143FA4430

// 0x0000000143FA0210
void sub_0000000143FA0210(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA0210* pLocal1 = (Object_143FA0210*)pArg1;
    pLocal1 = (Object_143FA0210*)(&pLocal1->n1E8);
    for (; pLocal1 != pArg2; pLocal1 = (Object_143FA0210*)(&pLocal1->n1E8))
    {
        void* pLocal2 = pLocal1;
        Object_143FA0210_1 tLocal3;
        sub_0000000143FA3C90(&tLocal3, sub_0000000143FA2340(pLocal1));
        Object_143FA0210_2 tLocal5;
        void* pLocal4;
        while (pLocal2 != pArg1 && (pLocal4 = &tLocal5, sub_0000000143F9FA60(sub_0000000143FA3730(pLocal4, pArg3), &tLocal3, &((Object_143FA0210_3*)((char*)pLocal2 - 488))->n00)))
        {
            sub_0000000143FA4430((Object_143FA4430*)pLocal2, (Object_143FA4430_1*)sub_0000000143FA2340((char*)pLocal2 - 488));
            pLocal2 = (char*)pLocal2 - 488;
        }
        sub_0000000143FA4430((Object_143FA4430*)pLocal2, (Object_143FA4430_1*)sub_0000000143FA2340(&tLocal3));
        sub_0000000143EED370((Object_143EED370*)(&tLocal3));
    }
    sub_0000000143FA41F0(pArg3);
}
