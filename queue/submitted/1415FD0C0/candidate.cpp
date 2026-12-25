// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B02A0_1;
struct Object_1415FD430;
struct Object_1415FD0C0;
struct Object_1415FD0C0
{
    char _unk0x00[0x145];
    unsigned char n145;                 // 0x145
    char _unk0x146[0x2];
    void* p148;                         // 0x148
};

void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415FD430(Object_1415FD430*, float);   // 0x00000001415FD430
void* sub_00000001415FD610();   // 0x00000001415FD610

// 0x00000001415FD0C0
void sub_00000001415FD0C0(Object_1415FD0C0* pArg1)
{
    if (pArg1->n145)
    {
        void* pLocal1 = sub_00000001415FD610();
        void* pLocal2 = (void*)((char*)pLocal1 - (char*)pArg1->p148);
        pArg1->p148 = pLocal1;
        float fLocal3 = (float)(unsigned long long)pLocal2 / 1e+09f;
        sub_00000001415FD430((Object_1415FD430*)pArg1, fLocal3);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
