// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Handler_1406013D0;
struct Object_1440138E0;
struct Object_1440138E0_1;
struct Object_1440138E0_2;
struct Object_1440138E0_3;
struct StringView_1406013D0;
struct Unk_14010F420_UI;
struct Object_1440138E0_3
{
    void* _unk0x00[2];
};
struct Object_1440138E0_2
{
    void* _unk0x00[2];
};
struct Object_1440138E0_1
{
    char _unk0x00[0x48];
};
struct Object_1440138E0
{
    char _unk0x00[0x188];
    Object_1440138E0_1 at188[1];            // 0x188
    char _unk0x1D0[0x90];
    unsigned char n260;                     // 0x260
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000140F7D0D0(void*, void*);   // 0x0000000140F7D0D0
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
bool sub_0000000144013610(void*, unsigned char, unsigned char);   // 0x0000000144013610
void sub_00000001440142F0(void*, unsigned char);   // 0x00000001440142F0
bool sub_0000000144014F00(void*, void*);   // 0x0000000144014F00

// 0x00000001440138E0
void sub_00000001440138E0(Object_1440138E0* pArg1, unsigned char nArg2)
{
    pArg1->n260 = nArg2;
    Object_1440138E0_1* pLocal1 = &pArg1->at188[2];
    sub_00000001440142F0(pLocal1, pArg1->n260);
    Handler_1406013D0* pLocal2 = (Handler_1406013D0*)sub_0000000140F7D0D0(pArg1, (void*)"CharacterOptionsLegend");
    if (pLocal2)
    {
        Unk_14010F420_UI* pLocal3 = GetPropertyStore();
        bool bLocal4 = sub_0000000144014F00(pLocal3, (void*)0x6D1499B6F40DEE88);
        bool bLocal5 = bLocal4;
        if (sub_0000000144013610(pArg1, !pArg1->n260 ? true : false, bLocal5))
        {
            void* pLocal6;
            if (pArg1->n260)
            {
                Object_1440138E0_2 tLocal7;
                Object_1440138E0_2* pLocal8 = &tLocal7;
                pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"RotWLong"));
            }
            else
            {
                Object_1440138E0_3 tLocal9;
                Object_1440138E0_3* pLocal10 = &tLocal9;
                pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"LegacyGameVersionSwitch"));
            }
            void* pLocal11 = pLocal6;
            StringView_1406013D0 tLocal12;
            unsigned char nLocal13;
            sub_00000001403353E0(&tLocal12, (void const*)pLocal11, (unsigned long long)sub_0000000140335370(&nLocal13));
            sub_00000001415DE3C0(pLocal2, 2, (StringView_1406013D0 const*)(&tLocal12));
            FreeBuffer(*(Buffer*)(&tLocal12));
            return;
        }
        sub_00000001415DE6A0(pLocal2, 2);
    }
}
