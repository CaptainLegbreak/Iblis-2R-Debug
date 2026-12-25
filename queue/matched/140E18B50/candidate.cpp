// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E18B50;
struct Object_140E18B50_1;
struct Object_140E18B50
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140E18B50_1
{
    char _unk0x00[0x2F0];
    int n2F0;                           // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140E18B50
void ACT5Q6_Callback14_PlayerJoinedGame(void* pArg1, Object_140E18B50* pArg2)
{
    Object_140E18B50_1* pLocal1 = (Object_140E18B50_1*)pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0))
    {
        sub_00000001409A5220(pLocal2, pLocal1->n2F0, 10);
    }
}
