// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1416D8540;
struct Object_1416D8540_1;
struct Object_1416D8540_1
{
    void* _unk0x00[2];
};
struct Object_1416D8540
{
    char _unk0x00[0x10];
};

int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
void* sub_00000001416D5F80(void*, int, int);   // 0x00000001416D5F80

// 0x00000001416D8540
bool sub_00000001416D8540(int nArg1, void* pArg2, Object_1416D8540* pArg3)
{
    bool bLocal1 = false;
    if (pArg2)
    {
        void* pLocal2 = (void*)strlen((const char*)pArg2);
        int nLocal3 = sub_00000001405E4370(&pArg2, &pLocal2);
        if (nArg1 == 0xE07E)
        {
            unsigned int nLocal4 = nLocal3 - 48;
            if (nLocal4 >= 0 && nLocal4 < 39)
            {
                if (pArg3)
                {
                    Object_1416D8540 tLocal5;
                    Object_1416D8540_1 tLocal6;
                    tLocal5 = *(Object_1416D8540*)sub_00000001416D5F80(&tLocal6, nLocal4, 5);
                    *pArg3 = tLocal5;
                }
                bLocal1 = true;
            }
        }
    }
    return bLocal1;
}
