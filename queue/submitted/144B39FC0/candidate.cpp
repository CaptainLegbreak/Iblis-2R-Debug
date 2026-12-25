// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall connect(void*, void*, int);
struct Object_144B39FC0;
struct Object_144B39FC0_1;
struct Object_144B39FC0
{
    char _unk0x00[0x32];
    unsigned char n32;                  // 0x32
};
struct Object_144B39FC0_1
{
    unsigned short n00;                 // 0x00
};

void sub_0000000144B3C070(void*);   // 0x0000000144B3C070
void* sub_0000000144B3C0B0(void*);   // 0x0000000144B3C0B0

// 0x0000000144B39FC0
int sub_0000000144B39FC0(void* pArg1, void* pArg2)
{
    Object_144B39FC0_1* pLocal1 = (Object_144B39FC0_1*)(&((Object_144B39FC0*)sub_0000000144B3C0B0(pArg2))->n32);
    void* pLocal2 = 0;
    if (pLocal1->n00 == 2)
    {
        pLocal2 = (void*)16;
    }
    else
    {
        pLocal2 = (void*)28;
    }
    int nLocal3 = connect(pArg1, &((Object_144B39FC0*)sub_0000000144B3C0B0(pArg2))->n32, *(int*)((char*)&pLocal2 + 0));
    sub_0000000144B3C070(pArg2);
    return nLocal3;
}
