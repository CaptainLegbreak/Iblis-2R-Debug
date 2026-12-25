// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145187340;
struct Object_145187340
{
    void* _unk0x00[2];
};

void sub_000000014518B6E0(void*, void*, void*);   // 0x000000014518B6E0
void* sub_000000014518E4C0(void*, void*, void*, void*);   // 0x000000014518E4C0
void sub_0000000145193370(void*);   // 0x0000000145193370

// 0x0000000145187340
void* sub_0000000145187340(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145187340 tLocal1;
    sub_000000014518B6E0(pArg2, sub_000000014518E4C0(&tLocal1, pArg1, pArg3, pArg4), 0);
    sub_0000000145193370(&tLocal1);
    return pArg2;
}
