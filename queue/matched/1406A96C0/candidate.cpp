// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_14010F420_UI;

void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
bool sub_00000001406A7B50();   // 0x00000001406A7B50
bool sub_00000001406A7B80();   // 0x00000001406A7B80
void* sub_00000001406A9080(unsigned char, unsigned char);   // 0x00000001406A9080
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001406A96C0
void* sub_00000001406A96C0()
{
    void* pLocal1 = UISystem::GetPropertyStore();
    unsigned char nLocal2 = (unsigned char)sub_00000001406A7B50();
    sub_00000001404A9F60(pLocal1, (void*)0x69D7B777A08F2E84ULL, &nLocal2);
    unsigned char nLocal3 = (unsigned char)sub_00000001406A7B80();
    unsigned char nLocal4 = (unsigned char)sub_00000001406A7B50();
    return sub_00000001406A9080(nLocal4, nLocal3);
}
