// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141446120;
struct Object_141446120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x53F];
};

bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
void* sub_0000000141450900(void*);   // 0x0000000141450900
void* sub_0000000141450C30(void*);   // 0x0000000141450C30

// 0x0000000141446120
void* sub_0000000141446120(void* pArg1, void* pArg2)
{
    Object_141446120* pLocal1 = nullptr;
    void* pLocal2 = pArg1;
    Object_141446120* pLocal3 = (Object_141446120*)sub_0000000141450900(pLocal2);
    for (Object_141446120* pLocal4 = (Object_141446120*)sub_0000000141450C30(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_141446120* pLocal5 = pLocal3;
        if (sub_000000014119CCF0(&pLocal5->n00, pArg2))
        {
            pLocal1 = pLocal5;
            break;
        }
    }
    return pLocal1;
}
