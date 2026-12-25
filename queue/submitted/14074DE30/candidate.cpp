// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_14010F420_UI;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001404B81F0(void*, void*, int, unsigned char, int, unsigned char);   // 0x00000001404B81F0
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
void sub_0000000140536270(void*);   // 0x0000000140536270
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
int sub_00000001436F0B20(int);   // 0x00000001436F0B20

// 0x000000014074DE30
void sub_000000014074DE30(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (pArg3)
    {
        int nLocal1 = nArg5;
        if (sub_00000001404B81F0(pArg2, pArg3, nArg4, !sub_00000001436F0B20(16) && !nArg6 ? false : true, nLocal1, 0))
        {
            if (!nArg5)
            {
                Unk_14010F420_UI* pLocal2 = UISystem::GetPropertyStore();
                int nLocal3 = 4;
                sub_00000001404C5F30(pLocal2, (void*)-8967185856902753998LL, &nLocal3);
            }
            if (sub_0000000140336790())
                sub_0000000140536DD0(0);
            sub_0000000140536270(nullptr);
        }
    }
}
