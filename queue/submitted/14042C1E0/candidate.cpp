// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct SettingGroup;
struct Static_149D3EA70;
struct Static_149D3EA70
{
    Static_149D3EA70(void*, void*);   // 0x0000000140434EB0
    ~Static_149D3EA70();   // 0x00000001404462C0
    void* _unk0x00[25];
};

void sub_00000001404E9A10(int);   // 0x00000001404E9A10
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
void sub_0000000142A47CA0(void*, int, int);   // 0x0000000142A47CA0

// 0x000000014042C1E0
SettingGroup* sub_000000014042C1E0()
{
    static Static_149D3EA70 s_t149D3EA70((void*)"Gamma", (void*)sub_00000001404E9A10);
    sub_0000000142A47C40(&s_t149D3EA70, 155);
    sub_0000000142A47CA0(&s_t149D3EA70, 55, 255);
    return (SettingGroup*)(&s_t149D3EA70);
}
