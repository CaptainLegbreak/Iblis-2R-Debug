// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_143F11CF0;
struct Object_143F11CF0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                     // 0x178
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_000000014158F0B0();   // 0x000000014158F0B0
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
int sub_00000001416CC840();   // 0x00000001416CC840
void* sub_0000000143F12050(void*, void*);   // 0x0000000143F12050

// 0x0000000143F11CF0
void sub_0000000143F11CF0(Object_143F11CF0* pArg1)
{
    if (sub_000000014158F0B0())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"HUDPanel");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
        {
            Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_0000000143F12050(pLocal1, (void*)"SkillUp");
            if (pLocal2)
            {
                if (sub_000000014038FF10(pLocal2))
                    sub_00000001415B0AE0(pArg1, &pArg1->n168);
                else
                    sub_00000001415B0AE0(pArg1, &pArg1->n178);
            }
        }
        else
            sub_00000001415B0AE0(pArg1, &pArg1->n178);
        return;
    }
    if (!sub_00000001416CC840())
    {
        sub_00000001415B0AE0(pArg1, &pArg1->n170);
        return;
    }
    sub_00000001415B0AE0(pArg1, &pArg1->n178);
}
