// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483D3D0;
struct Object_14483D3D0
{
    void* _unk0x00[3];
};

void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_000000014483FCF0(void*, void*, unsigned char, void*);   // 0x000000014483FCF0
void sub_0000000144A59440(void*, void*);   // 0x0000000144A59440

// 0x000000014483D3D0
void sub_000000014483D3D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14483D3D0 tLocal1;
    sub_0000000143DA7BB0(&tLocal1);
    void* pLocal2 = sub_000000014483FCF0(pArg1, pArg2, 1, &tLocal1);
    sub_0000000144A59440(pLocal2, pArg3);
    sub_00000001416FDD60(&tLocal1);
}
