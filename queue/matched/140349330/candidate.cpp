// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xC6A];
    unsigned char nC6A;                     // 0xC6A
    char _unk0xC6B[0x162];
    unsigned char nDCD;                     // 0xDCD
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void sub_00000001416CCB60(int);   // 0x00000001416CCB60

// 0x0000000140349330
void sub_0000000140349330()
{
    D2ClientGlobalsStrc* pLocal1 = GetGlobalInitParams();
    unsigned char nLocal2 = 0;
    if (sub_00000001403624E0(&pLocal1->nDCD, (void*)"ultra"))
        nLocal2 = 4;
    else if (sub_00000001403624E0(&pLocal1->nDCD, (void*)"high"))
        nLocal2 = 3;
    else if (sub_00000001403624E0(&pLocal1->nDCD, (void*)"med"))
        nLocal2 = 2;
    else if (sub_00000001403624E0(&pLocal1->nDCD, (void*)"low"))
        nLocal2 = 1;
    else
        nLocal2 = 0;
    if (sub_00000001403624E0(&pLocal1->nC6A, (void*)"PS5") || sub_00000001403624E0(&pLocal1->nC6A, (void*)"XBSX"))
        nLocal2 = 3;
    else if (sub_00000001403624E0(&pLocal1->nC6A, (void*)"PS4") || sub_00000001403624E0(&pLocal1->nC6A, (void*)"XB1"))
        nLocal2 = 2;
    else if (sub_00000001403624E0(&pLocal1->nC6A, (void*)"Switch"))
        nLocal2 = 1;
    if (Byte(nLocal2) != Byte(0))
        sub_00000001416CCB60(nLocal2);
}
