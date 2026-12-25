// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ECBE90;
struct Object_142ECBE90
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_0000000142ECD8D0(void*);   // 0x0000000142ECD8D0
void sub_0000000142ECDB70(void*);   // 0x0000000142ECDB70
void* sub_0000000142ECE300(void*);   // 0x0000000142ECE300
void sub_00000001441EA150(void*);   // 0x00000001441EA150

// 0x0000000142ECBE90
void sub_0000000142ECBE90(Object_142ECBE90** pArg1)
{
    void* pLocal1 = &(*pArg1)->n80;
    void*** pLocal2 = (void***)sub_0000000142ECD8D0(pLocal1);
    for (void*** pLocal3 = (void***)sub_0000000142ECE300(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void** pLocal4 = *pLocal2;
        sub_00000001441EA150(*pLocal4);
        *pLocal4 = nullptr;
    }
    sub_0000000142ECDB70(&(*pArg1)->n80);
}
