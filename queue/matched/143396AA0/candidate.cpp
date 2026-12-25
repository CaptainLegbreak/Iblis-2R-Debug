// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_143396AA0;
struct Object_143396AA0_1;
struct Object_143396AA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_143396AA0_1
{
    void* p00;                          // 0x00
};

struct Object_143396CB0
{
    void* sub_0000000143396CB0(Object_14101D360*);   // 0x0000000143396CB0
    void* _unk0x00[1];
};
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x0000000143396AA0
void* sub_0000000143396AA0(Object_143396AA0* pArg1, Object_143396AA0_1* pArg2)
{
    if (!sub_00000001433B33D0(&pArg1->n18))
    {
        sub_000000014339A0A0((char*)pArg1 - 32);
    }
    void* pLocal1;
    ((Object_143396CB0*)(&pArg1->n00))->sub_0000000143396CB0((Object_14101D360*)(&pLocal1));
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
