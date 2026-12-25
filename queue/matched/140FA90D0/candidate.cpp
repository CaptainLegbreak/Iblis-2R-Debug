// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140FA90D0;
struct Object_140FA90D0
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
    char _unk0x08[0x3];
    unsigned char n0B;                      // 0x0B
};

int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
bool sub_00000001408DC050(unsigned int);   // 0x00000001408DC050
bool sub_0000000140FB3030(void*);   // 0x0000000140FB3030
void* sub_0000000140FB3720(void*);   // 0x0000000140FB3720
bool sub_0000000141979C50(int, int);   // 0x0000000141979C50
bool sub_0000000141979D30(int, int);   // 0x0000000141979D30
void* sub_000000014197C4D0(int);   // 0x000000014197C4D0
int sub_000000014199C060();   // 0x000000014199C060

// 0x0000000140FA90D0
bool sub_0000000140FA90D0(char* pArg1)
{
    bool bLocal1 = true;
    if (pArg1[0] != 95)
    {
        int nLocal2 = 0;
        void* pLocal3 = (void*)strlen(pArg1);
        while (pLocal3 > nullptr)
        {
            int nLocal4;
            if ((nLocal4 = sub_00000001405E4370(&pArg1, &pLocal3), sub_00000001408DC050(nLocal4)))
                ++nLocal2;
        }
        if (nLocal2 > 6)
            bLocal1 = false;
        if (bLocal1)
        {
            Object_140FA90D0* pLocal5 = (Object_140FA90D0*)sub_000000014197C4D0(sub_000000014199C060());
            if (sub_0000000140FB3030(&pLocal5->n07))
                bLocal1 = *(bool*)sub_0000000140FB3720(&pLocal5->n07);
            else
                bLocal1 = sub_0000000141979C50(sub_000000014199C060(), 1);
            if (bLocal1)
            {
                if (sub_0000000140FB3030(&pLocal5->n0B))
                    bLocal1 = *(bool*)sub_0000000140FB3720(&pLocal5->n0B);
                else
                    bLocal1 = sub_0000000141979D30(sub_000000014199C060(), 1);
            }
        }
    }
    return bLocal1;
}
