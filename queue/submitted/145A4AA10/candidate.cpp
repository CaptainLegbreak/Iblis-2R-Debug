// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145A486C0(void*, void*, void*);   // 0x0000000145A486C0
bool sub_0000000145A48D70(void*, void*, void*);   // 0x0000000145A48D70
bool sub_0000000145A4CE10(void*, void*);   // 0x0000000145A4CE10
bool sub_0000000145A4CF70(void*, void*);   // 0x0000000145A4CF70
void* sub_0000000145A4D200(void*);   // 0x0000000145A4D200
void* sub_0000000145A4D740(void*);   // 0x0000000145A4D740

// 0x0000000145A4AA10
bool sub_0000000145A4AA10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_0000000145A4CF70(&pArg1, &pArg2) && sub_0000000145A4CF70(&pArg3, &pArg4); sub_0000000145A4D740(&pArg1), sub_0000000145A4D740(&pArg3))
    {
        void* pLocal1;
        void* pLocal2;
        if ((pLocal2 = sub_0000000145A4D200(&pArg3), (pLocal1 = sub_0000000145A4D200(&pArg1), sub_0000000145A48D70(&pArg5, pLocal1, pLocal2))))
            return true;
        else
        {
            void* pLocal3 = sub_0000000145A4D200(&pArg1);
            void* pLocal4 = sub_0000000145A4D200(&pArg3);
            if (sub_0000000145A486C0(&pArg5, pLocal4, pLocal3))
                return false;
        }
    }
    return sub_0000000145A4CE10(&pArg1, &pArg2) && sub_0000000145A4CF70(&pArg3, &pArg4);
}
