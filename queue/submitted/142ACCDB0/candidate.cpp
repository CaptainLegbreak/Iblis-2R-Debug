// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AD8CC0;
struct Object_142ACCDB0;
struct Object_142ACCDB0
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000142ABF9D0(void*, void*);   // 0x0000000142ABF9D0
void* sub_0000000142ACE2E0(void*);   // 0x0000000142ACE2E0
void sub_0000000142AD6EF0(void*, void*);   // 0x0000000142AD6EF0
void* sub_0000000142AD8C00(void*);   // 0x0000000142AD8C00
void* sub_0000000142AD8CC0(Object_142AD8CC0**);   // 0x0000000142AD8CC0

// 0x0000000142ACCDB0
void* sub_0000000142ACCDB0(void* pArg1, void* pArg2, Object_142ACCDB0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142ABF9D0(&pArg1, &pArg2); pArg3 = (Object_142ACCDB0*)(&pArg3->n1D8), sub_0000000142AD8CC0((Object_142AD8CC0**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)472, sub_0000000142ACE2E0(pArg3));
        void* pLocal2 = sub_0000000142AD8C00(&pArg1);
        sub_0000000142AD6EF0(pLocal1, pLocal2);
    }
    return pArg3;
}
