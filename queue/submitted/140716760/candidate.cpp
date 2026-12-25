// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140716760;
struct Object_140716760_1;
struct Object_140716760_2;
struct Object_140716760_2
{
    char _unk0x00[0x38];
};
struct Object_140716760_1
{
    char _unk0x00[0x17718];
    Object_140716760_2* p17718;             // 0x17718
    char _unk0x17720[0x4];
    int n17724;                             // 0x17724
};
struct Object_140716760
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_0000000140716D90(void*, void*);   // 0x0000000140716D90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140716760
void sub_0000000140716760(Object_140716760* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 385), 0));
    Object_140716760* pLocal1 = pArg1;
    Object_140716760_1* pLocal2 = (Object_140716760_1*)(&pLocal1->n48);
    int nLocal3 = pLocal2->n17724;
    int nLocal4 = nLocal3 * nLocal3;
    Object_140716760_2* pLocal5 = pLocal2->p17718;
    while (nLocal4-- != 0)
    {
        sub_0000000140716D90(pLocal5, pLocal1);
        ++pLocal5;
    }
}
