// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144047290;
struct Object_144047290
{
    void* _unk0x00[3];
};

void sub_0000000144032070(void*);   // 0x0000000144032070
void* sub_00000001440445B0(void*, void*);   // 0x00000001440445B0
void sub_000000014404FEB0(void*, void*);   // 0x000000014404FEB0

// 0x0000000144047290
void sub_0000000144047290(void* pArg1, void* pArg2)
{
    Object_144047290 tLocal1;
    void* pLocal2 = sub_00000001440445B0(&tLocal1, pArg2);
    sub_000000014404FEB0(pLocal2, pArg1);
    sub_0000000144032070(&tLocal1);
}
