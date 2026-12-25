// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053FD70;
struct Object_14053FD70_1;
struct Object_14053FD70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_14053FD70
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
int sub_000000014053FCB0(void*, void*);   // 0x000000014053FCB0
void* sub_0000000140547A60(void*, void*, void*);   // 0x0000000140547A60
int sub_000000014054A160(void*);   // 0x000000014054A160
void* sub_000000014054BB40(void*);   // 0x000000014054BB40
void* sub_000000014054BCA0(void*);   // 0x000000014054BCA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053FD70
int sub_000000014053FD70(void* pArg1, int nArg2, Object_14053FD70_1** pArg3, int nArg4)
{
    Object_14053FD70* pLocal1 = (Object_14053FD70*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x525), 0));
    if (nArg4 == -1)
        nArg4 = sub_000000014054A160(pArg1);
    void* pLocal2 = &pLocal1->n28;
    void* pLocal3 = sub_000000014054BCA0(pLocal2);
    void* pLocal4 = sub_000000014054BB40(pLocal2);
    Object_14053FD70_1* pLocal5 = (Object_14053FD70_1*)sub_0000000140547A60(pLocal4, pLocal3, &nArg4);
    if ((void*)pLocal5 != (void*)sub_000000014054BCA0(pLocal2) && pLocal5->n00 == nArg4)
    {
        if (pLocal5->n04 == nArg2)
        {
            *pArg3 = pLocal5;
            return 0;
        }
        else
        {
            *pArg3 = nullptr;
            (void)(sub_000000014053FCB0(pArg1, pLocal5->p08) || 0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x539), 0));
            return 1;
        }
    }
    return 1;
}
