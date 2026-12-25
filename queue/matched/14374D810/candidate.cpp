// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14374D810;
struct Object_14374D810
{
    void* _unk0x00[4];
};

void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
void sub_00000001437681B0(void*, void*);   // 0x00000001437681B0
void sub_000000014376BBF0(void*);   // 0x000000014376BBF0

// 0x000000014374D810
void sub_000000014374D810(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14374D810 tLocal1;
    sub_00000001437681B0(&tLocal1, pArg1);
    sub_000000014375A630(pArg2, pArg3, 0, &tLocal1);
    sub_000000014376BBF0(&tLocal1);
}
