// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E91D0;
struct Object_1409E91D0_1;
struct Object_1409E91D0_2;
struct Object_1409E91D0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    int n7C;                            // 0x7C
};
struct Object_1409E91D0_1
{
    int n00;                            // 0x00
};
struct Object_1409E91D0_2
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E91D0
void PATH_GetTargetTypeAndGUID(void* pArg1, Object_1409E91D0_1* pArg2, Object_1409E91D0_2* pArg3)
{
    Object_1409E91D0* pLocal1 = (Object_1409E91D0*)pArg1;
    pLocal1->p70 || (_wassert(L"ptPath->hTarget", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xA57), 0);
    pArg2->n00 = pLocal1->n78;
    pArg3->n00 = pLocal1->n7C;
}
