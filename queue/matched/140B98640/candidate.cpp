// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9BA40;
struct Object_140B98640;
struct Object_140B98640_1;
struct Object_140B98640
{
    void* _unk0x00[4];
};
struct Object_140B98640_1
{
};

void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void* GAME_IDToHandle(unsigned short);   // 0x0000000140B9A6A0
void sub_0000000140BA15D0(void*, void*, void*, void*);   // 0x0000000140BA15D0
void* sub_0000000140BA3D70(void*);   // 0x0000000140BA3D70
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40

// 0x0000000140B98640
int sub_0000000140B98640(unsigned short nArg1, void* pArg2)
{
    void* pLocal2 = GAME_IDToHandle(nArg1);
    void* pLocal3 = GAME_LookupByHandleImpl(pLocal2);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal1 = 0;
    int nLocal4 = 8;
    Object_140B98640 tLocal5;
    sub_0000000140BA15D0(&tLocal5, &nLocal1, &nLocal4, &pArg2);
    Object_140B98640_1 tLocal6 = {};
    sub_0000000140C9BA40((Object_140C9BA40*)pLocal3, (void(*)(void*,void*,void*))sub_0000000140BA3D70(&tLocal6), &tLocal5);
    return nLocal1;
}
