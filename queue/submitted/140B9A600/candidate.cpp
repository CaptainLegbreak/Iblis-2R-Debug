// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B9A600;
struct Object_140B9A600_1;
struct Object_140C846F0;
struct Object_140B9A600_1
{
    char _unk0x00[0x138];
    Object_140B9A600* p138;                 // 0x138
};
struct Object_140B9A600
{
    int n00;                                // 0x00
    char _unk0x04[0x624];
    Object_140B9A600* p628;                 // 0x628
};

void sub_0000000140B997E0(int, int);   // 0x0000000140B997E0
int ClientSend_SCMD_ENDGAME(int);   // 0x0000000140C7D720
int ClientGetID(void*);   // 0x0000000140C82180
void* GameGetClientByID(Object_140C846F0*, int);   // 0x0000000140C846F0

// 0x0000000140B9A600
void sub_0000000140B9A600(Object_140B9A600_1* pArg1)
{
    Object_140B9A600* pLocal1 = nullptr;
    for (Object_140B9A600* pLocal2 = pArg1->p138; pLocal2; pLocal2 = pLocal1)
    {
        pLocal1 = pLocal2->p628;
        int nLocal3 = pLocal2->n00;
        if (!GameGetClientByID((Object_140C846F0*)pArg1, nLocal3))
            continue;
        ClientSend_SCMD_ENDGAME(pLocal2->n00);
        sub_0000000140B997E0(ClientGetID(pLocal2), 11);
    }
}
