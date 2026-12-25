// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_1406A3DD0;
struct Object_143EE6690;
struct Object_143EE6690_1;
struct Object_143EE6690_2;
struct Object_143EE6690_2
{
    char _unk0x00[0x90];
};
struct Object_143EE6690_1
{
    char _unk0x00[0x90];
};
struct Object_143EE6690
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

extern char g_000000014B843258[];   // 0x000000014B843258
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
void* sub_00000001415EBC50(void*, int);   // 0x00000001415EBC50
void sub_0000000143EE72B0(Object_14038FF10*, bool);   // 0x0000000143EE72B0

// 0x0000000143EE6690
void sub_0000000143EE6690(Object_14038FF10* pArg1)
{
    Object_1406A3DD0* pLocal1 = (Object_1406A3DD0*)sub_00000001406A2CF0(pArg1, (void*)"OptionsTabs");
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < sub_00000001406A3DD0(pLocal1); ++nLocal2)
        {
            Object_143EE6690* pLocal3 = (Object_143EE6690*)sub_00000001415EBC50(pLocal1, nLocal2);
            Object_143EE6690* pLocal4 = pLocal3;
            Object_143EE6690_1 tLocal5;
            Object_143EE6690_2 tLocal6;
            void* pLocal7;
            if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal6, (void*)"SettingsPanelMessage", (void*)20)) && (pLocal7 = &pLocal3->n88, sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal5, (void*)"CheckChanges", (void*)12))) && sub_00000001403BD260(g_000000014B843258, sub_0000000140F86460(pLocal3)))
            {
                sub_00000001415EB2B0(pLocal1, nLocal2, 0);
                break;
            }
        }
    }
    sub_0000000143EE72B0(pArg1, sub_00000001403975D0(g_000000014B843258));
}
