// The code of 0x0000000143CA22C0 with other addresses and constants; the names are placeholders.
struct Object_142E14C80;
struct Object_142E14C80
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_0000000141AF9720(void*, void*);   // 0x0000000141AF9720

// 0x0000000142E14C80
void* sub_0000000142E14C80(Object_142E14C80* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n50;
    sub_0000000141AF9720(pLocal1, pArg2);
    return pArg2;
}
