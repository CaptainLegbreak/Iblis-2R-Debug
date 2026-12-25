// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14578B780;
struct Object_14578B780
{
    void* _unk0x00[2];
};

void* sub_000000014578C2E0(void*, void*, void*);   // 0x000000014578C2E0
void* sub_000000014578CE40(void*);   // 0x000000014578CE40
void sub_000000014578E0C0(void*);   // 0x000000014578E0C0

// 0x000000014578B780
void* sub_000000014578B780(void* pArg1, void* pArg2)
{
    Object_14578B780 tLocal1;
    sub_000000014578C2E0(pArg1, sub_000000014578CE40(&tLocal1), pArg2);
    sub_000000014578E0C0(&tLocal1);
    return pArg1;
}
