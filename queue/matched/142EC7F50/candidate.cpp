// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EC7F50;
struct Object_142EC7F50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

bool sub_0000000142EC8F70(void*);   // 0x0000000142EC8F70
void* sub_0000000142ECA220(void*, void*, unsigned char);   // 0x0000000142ECA220
void* sub_0000000142ECB730(void*);   // 0x0000000142ECB730

// 0x0000000142EC7F50
void sub_0000000142EC7F50(Object_142EC7F50* pArg1)
{
    pArg1->p08 = nullptr;
    bool bLocal1 = sub_0000000142EC8F70(nullptr);
    unsigned char nLocal2;
    pArg1->p00 = sub_0000000142ECB730(sub_0000000142ECA220(pArg1, &nLocal2, bLocal1));
}
