// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145A48690(void*, void*, void*);   // 0x0000000145A48690
void sub_0000000145A486F0(void*, void*);   // 0x0000000145A486F0
void* sub_0000000145A4A970(void*);   // 0x0000000145A4A970
void* sub_0000000145A4A980(void*, unsigned char);   // 0x0000000145A4A980
bool sub_0000000145A4A9A0(void*, void*);   // 0x0000000145A4A9A0
bool sub_0000000145A4CF70(void*, void*);   // 0x0000000145A4CF70
void* sub_0000000145A4D200(void*);   // 0x0000000145A4D200
void* sub_0000000145A4D740(void*);   // 0x0000000145A4D740

// 0x0000000145A4B4D0
unsigned char sub_0000000145A4B4D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_0000000145A486F0(&pArg1, &pArg2);
    void* pLocal1 = *(void**)sub_0000000145A4A970(&pArg1);
    void* pLocal2 = *(void**)sub_0000000145A4A970(&pArg2);
    bool bLocal3 = sub_0000000145A4A9A0(&pLocal1, &pLocal2);
    for (void* pLocal4 = *(void**)sub_0000000145A4A980(&pArg3, bLocal3); sub_0000000145A4CF70(&pLocal1, &pLocal2); sub_0000000145A4D740(&pLocal1), sub_0000000145A4D740(&pLocal4))
    {
        void* pLocal5;
        void* pLocal6;
        if (!(pLocal6 = sub_0000000145A4D200(&pLocal4), (pLocal5 = sub_0000000145A4D200(&pLocal1), sub_0000000145A48690(&nArg4, pLocal5, pLocal6))))
            return 0;
    }
    return 1;
}
