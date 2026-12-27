// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x138];
    D2ClientStrc* pClientList;          // 0x138
};
struct D2ClientStrc
{
    int nId;                            // 0x00
    char _unk0x04[0x624];
    D2ClientStrc* pNext;                // 0x628
};

void sub_0000000140B997E0(int, int);   // 0x0000000140B997E0
int ClientSend_SCMD_ENDGAME(int);   // 0x0000000140C7D720
int ClientGetID(void*);   // 0x0000000140C82180
// iblis: differs the types here are placeholders, and the code is the same
void* GameGetClientByID(D2GameStrc*, int);   // 0x0000000140C846F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B9A600
void sub_0000000140B9A600(D2GameStrc* pArg1)
{
    D2ClientStrc* pLocal1 = nullptr;
    for (D2ClientStrc* pLocal2 = pArg1->pClientList; pLocal2; pLocal2 = pLocal1)
    {
        pLocal1 = pLocal2->pNext;
        int nLocal3 = pLocal2->nId;
        if (!GameGetClientByID((D2GameStrc*)pArg1, nLocal3))
            continue;
        ClientSend_SCMD_ENDGAME(pLocal2->nId);
        sub_0000000140B997E0(ClientGetID(pLocal2), 11);
    }
}
