// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
struct Object_14579CA90;
struct Object_14579CA90_1;
struct Object_14579CA90
{
    unsigned char n00;                  // 0x00
};
struct Object_14579CA90_1
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014159EF20(void*);   // 0x000000014159EF20
void sub_00000001415A0420(void*);   // 0x00000001415A0420
void* sub_00000001415A1000(void*);   // 0x00000001415A1000
bool sub_00000001415A2120(void*, void*);   // 0x00000001415A2120
void sub_00000001415A3BE0(void*, int, int, int, void*);   // 0x00000001415A3BE0
int sub_0000000141A89B40(void*, void*, void*, void*, void*);   // 0x0000000141A89B40
int sub_000000014533CDB0(void*, void*);   // 0x000000014533CDB0
void sub_000000014579B560(void*);   // 0x000000014579B560
void sub_000000014579BD00(void*);   // 0x000000014579BD00
void* sub_000000014579C140(void*);   // 0x000000014579C140
bool sub_000000014579C710(void*, void*);   // 0x000000014579C710

// 0x000000014579CA90
void sub_000000014579CA90(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    int nLocal1 = sub_000000014533CDB0(pArg5, pArg6);
    if (nLocal1 < 0)
    {
        return;
    }
    void* pLocal2;
    sub_000000014579B560(&pLocal2);
    if (!sub_000000014579C710(&pLocal2, (void*)(long long)(nLocal1 + 1)))
    {
        sub_000000014579BD00(&pLocal2);
        return;
    }
    ((unsigned char*)sub_000000014579C140(&pLocal2))[0] = 0;
    if (sub_0000000141A89B40(sub_000000014579C140(&pLocal2), &((Object_14579CA90*)((long long)(nLocal1 + 1)))->n00, &((Object_14579CA90_1*)((long long)nLocal1))->n00, pArg5, pArg6) == -1)
    {
        sub_000000014579BD00(&pLocal2);
        return;
    }
    void* pLocal3;
    sub_000000014159EF20(&pLocal3);
    if (!sub_00000001415A2120(&pLocal3, (void*)(long long)(nLocal1 + 1)))
    {
        sub_00000001415A0420(&pLocal3);
        sub_000000014579BD00(&pLocal2);
        return;
    }
    ((unsigned short*)sub_00000001415A1000(&pLocal3))[0] = 0;
    if (!MultiByteToWideChar(0, 0, sub_000000014579C140(&pLocal2), -1, sub_00000001415A1000(&pLocal3), nLocal1 + 1))
    {
        sub_00000001415A0420(&pLocal3);
        sub_000000014579BD00(&pLocal2);
        return;
    }
    sub_00000001415A3BE0(pArg1, nArg2, nArg3, nArg4, sub_00000001415A1000(&pLocal3));
    sub_00000001415A0420(&pLocal3);
    sub_000000014579BD00(&pLocal2);
}
