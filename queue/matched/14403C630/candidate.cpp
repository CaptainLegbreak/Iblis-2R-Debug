// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14403C630;
struct Object_14403C630_1;
struct Object_14403C630_2;
struct Object_14403C630_2
{
    void* _unk0x00[5];
};
struct Object_14403C630_1
{
    void* _unk0x00[5];
};
struct Object_14403C630
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0xD0];
    void* pF0;                              // 0xF0
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
float sub_000000014403F630(void*, float);   // 0x000000014403F630
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
int sub_000000014406E0D0(void*, void*);   // 0x000000014406E0D0

// 0x000000014403C630
bool sub_000000014403C630(Object_14403C630* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        pArg1->pF0 = nullptr;
        void* pLocal1 = pArg1->p18;
        int nLocal2 = sub_000000014406E0D0(pLocal1, nullptr);
        if (nLocal2 != 0)
        {
            Object_14403C630_1 tLocal3;
            Object_14403C630_1* pLocal4 = &tLocal3;
            unsigned char nLocal5;
            sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal4, (void const*)"Failed to clear the 3D rolloff callback!", (unsigned long long)sub_0000000140335370(&nLocal5)), nLocal2);
            return false;
        }
        return true;
    }
    pArg1->pF0 = pArg2;
    void* pLocal6 = pArg1->p18;
    int nLocal7 = sub_000000014406E0D0(pLocal6, (void*)sub_000000014403F630);
    if (nLocal7 != 0)
    {
        pArg1->pF0 = nullptr;
        Object_14403C630_2 tLocal8;
        Object_14403C630_2* pLocal9 = &tLocal8;
        unsigned char nLocal10;
        sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal9, (void const*)"Failed to set the 3D rolloff callback!", (unsigned long long)sub_0000000140335370(&nLocal10)), nLocal7);
        return false;
    }
    return true;
}
