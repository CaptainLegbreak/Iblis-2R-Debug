// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B72050;
struct Object_142B675F0;
struct Object_142B675F0_1;
struct Object_142B675F0
{
    void* _unk0x00[2];
};
struct Object_142B675F0_1
{
    void* _unk0x00[3];
};

void sub_0000000142B6B6F0(void*, void*);   // 0x0000000142B6B6F0
void sub_0000000142B6B840(void*, void*);   // 0x0000000142B6B840
void* sub_0000000142B6C7F0(void*, void*, void*);   // 0x0000000142B6C7F0
void* sub_0000000142B6CE20(void*, void*, void*);   // 0x0000000142B6CE20
void* sub_0000000142B72050(Object_142B72050*);   // 0x0000000142B72050
void* sub_000000014309CAB0(void*);   // 0x000000014309CAB0
void* sub_000000014309CAD0(void*);   // 0x000000014309CAD0

// 0x0000000142B675F0
void sub_0000000142B675F0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142B72050((Object_142B72050*)pArg3);
    void* pLocal2 = sub_000000014309CAB0(pLocal1);
    Object_142B675F0 tLocal3;
    sub_0000000142B6B6F0(pLocal2, sub_0000000142B6C7F0(&tLocal3, &pArg2, &pArg3));
    void* pLocal4 = sub_000000014309CAD0(pLocal1);
    Object_142B675F0_1 tLocal5;
    sub_0000000142B6B840(pLocal4, sub_0000000142B6CE20(&tLocal5, &pArg2, &pArg3));
}
