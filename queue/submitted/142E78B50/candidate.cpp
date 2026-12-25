// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E78B50;
struct Object_142E78B50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    bool b28;                               // 0x28
    unsigned char n29;                      // 0x29
    char _unk0x2A[0x6];
};

void* sub_00000001404819E0(void*, void*, void*);   // 0x00000001404819E0
void* sub_0000000142E83C60(void*);   // 0x0000000142E83C60
void* sub_0000000142E842C0(void*);   // 0x0000000142E842C0

// 0x0000000142E78B50
bool sub_0000000142E78B50(void* pArg1, void* pArg2, unsigned char* pArg3)
{
    bool bLocal1 = true;
    void* pLocal2 = pArg2;
    Object_142E78B50* pLocal3 = (Object_142E78B50*)sub_0000000142E83C60(pLocal2);
    for (Object_142E78B50* pLocal4 = (Object_142E78B50*)sub_0000000142E842C0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_142E78B50* pLocal5 = pLocal3;
        if (sub_00000001404819E0(pArg1, &pLocal5->n00, nullptr) != (void*)-1)
        {
            bLocal1 = pLocal5->b28;
            *pArg3 = pLocal5->n29;
            break;
        }
    }
    return bLocal1;
}
