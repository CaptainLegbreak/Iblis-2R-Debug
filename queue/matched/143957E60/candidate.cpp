// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143957E60;
struct Object_143957E60
{
    char _unk0x00[0x8];
};

void sub_0000000143957640(void*, void*);   // 0x0000000143957640
void* sub_00000001439577A0(void*);   // 0x00000001439577A0
bool sub_0000000143957890(unsigned char);   // 0x0000000143957890
void sub_0000000143957B90(void*, void*, void*, void*, unsigned char);   // 0x0000000143957B90
void* sub_0000000143957DD0(void*);   // 0x0000000143957DD0

// 0x0000000143957E60
void sub_0000000143957E60(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143957640(&pArg1, &pArg2);
    Object_143957E60* pLocal1 = (Object_143957E60*)sub_00000001439577A0(&pArg1);
    Object_143957E60* pLocal2 = (Object_143957E60*)sub_00000001439577A0(&pArg2);
    long long nLocal3 = pLocal2 - pLocal1;
    if (nLocal3 >= 2)
    {
        --pLocal2;
        void* pLocal4 = *(void**)sub_0000000143957DD0(pLocal2);
        bool bLocal5 = sub_0000000143957890(nArg3);
        --nLocal3;
        sub_0000000143957B90(pLocal1, (void*)nLocal3, nullptr, sub_0000000143957DD0(&pLocal4), bLocal5);
    }
}
