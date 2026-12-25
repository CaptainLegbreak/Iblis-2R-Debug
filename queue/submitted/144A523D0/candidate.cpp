// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A523D0;
struct Object_144A523D0
{
    void* _unk0x00[3];
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_0000000144A52350(void*, void*);   // 0x0000000144A52350

// 0x0000000144A523D0
bool sub_0000000144A523D0(void* pArg1, void* pArg2)
{
    Object_144A523D0 tLocal1;
    sub_0000000140385710(&tLocal1);
    if (!sub_0000000144A52350(pArg1, &tLocal1))
    {
        bool bLocal2 = false;
        sub_00000001403871B0(&tLocal1);
        return bLocal2;
    }
    void* pLocal3 = sub_000000014039A0F0(&tLocal1);
    void* pLocal4 = sub_0000000140486430(&tLocal1);
    sub_00000001403C48E0(pArg2, pLocal4, pLocal3);
    bool bLocal5 = true;
    sub_00000001403871B0(&tLocal1);
    return bLocal5;
}
