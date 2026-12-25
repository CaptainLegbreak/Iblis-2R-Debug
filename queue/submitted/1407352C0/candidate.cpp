// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1407352C0;
struct Object_1407352C0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

void sub_0000000140735210(void*);   // 0x0000000140735210
void sub_0000000140735840(void*, void*);   // 0x0000000140735840
void* sub_0000000140735FA0(void*);   // 0x0000000140735FA0

// 0x00000001407352C0
void sub_00000001407352C0(Object_1407352C0* pArg1)
{
    if (pArg1->p28)
    {
        void* pLocal1 = sub_0000000140735FA0(pArg1);
        void* pLocal2 = pArg1->p28;
        sub_0000000140735840(pLocal1, pLocal2);
    }
    sub_0000000140735210(pArg1);
}
