// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408F98C0;
struct Object_1408F98C0
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001408FABA0(void*, void*);   // 0x00000001408FABA0
void sub_00000001408FBCD0(void*, void*);   // 0x00000001408FBCD0

// 0x00000001408F98C0
void sub_00000001408F98C0(Object_1408F98C0* pArg1, void* pArg2)
{
    if (!sub_00000001403975D0(pArg2) && !sub_00000001408FABA0(pArg1, pArg2))
    {
        void* pLocal1 = &pArg1->n100;
        sub_00000001408FBCD0(pLocal1, pArg2);
    }
}
