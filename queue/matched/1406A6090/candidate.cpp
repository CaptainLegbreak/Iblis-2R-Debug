// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Unk_14010F420_UI;

void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A6090
void* sub_00000001406A6090(unsigned char nArg1)
{
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x793, (char const*)"sSetTradingActive %s", nArg1 ? (void*)"TRUE" : (void*)"FALSE");
    Unk_14010F420_UI* pLocal1 = GetPropertyStore();
    Unk_14010F420_UI* pLocal2;
    if (sub_000000014040C970(pLocal1, (void*)0x9B5174D9DE80534) || (pLocal2 = GetPropertyStore(), sub_000000014040C970(pLocal2, (void*)0x26DE2837DF8BADC2)))
        sub_0000000140601530(3, nullptr, 0, 0, 0);
    Unk_14010F420_UI* pLocal3 = GetPropertyStore();
    unsigned char nLocal4 = 0;
    sub_00000001404A9F60(pLocal3, (void*)0x9B5174D9DE80534, &nLocal4);
    Unk_14010F420_UI* pLocal5 = GetPropertyStore();
    unsigned char nLocal6 = 0;
    sub_00000001404A9F60(pLocal5, (void*)0x26DE2837DF8BADC2, &nLocal6);
    if (nArg1)
        sub_00000001403F2EE0(3);
    else
        sub_00000001403F2EE0(0);
    Unk_14010F420_UI* pLocal7 = GetPropertyStore();
    sub_00000001404A9F60(pLocal7, (void*)0x58A6C9ACC4942E9C, &nArg1);
    Unk_14010F420_UI* pLocal8 = GetPropertyStore();
    unsigned char nLocal9 = 0;
    return sub_00000001404A9F60(pLocal8, (void*)0x69D7B777A08F2E84, &nLocal9);
}
