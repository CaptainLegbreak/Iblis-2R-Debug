// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B2D520;
struct Object_140B2D520_1;
struct Object_140B2D520
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
};
struct Object_140B2D520_1
{
    void* _unk0x00[28];
};

bool sub_0000000140B2CCF0(void*, void*);   // 0x0000000140B2CCF0
void* sub_0000000140B2DCA0(void*);   // 0x0000000140B2DCA0
void sub_0000000140B2DCD0(void*);   // 0x0000000140B2DCD0

// 0x0000000140B2D520
void* sub_0000000140B2D520(void* pArg1, void* pArg2, Object_140B2D520* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B2CCF0(&pArg1, &pArg2); pArg3 = (Object_140B2D520*)(&pArg3->nE0), sub_0000000140B2DCD0(&pArg1))
    {
        *(Object_140B2D520_1*)pArg3 = *(Object_140B2D520_1*)sub_0000000140B2DCA0(&pArg1);
    }
    return pArg3;
}
