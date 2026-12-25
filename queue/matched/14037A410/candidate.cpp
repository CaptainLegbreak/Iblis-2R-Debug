// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_14037A410;
struct Object_14037A410
{
    void* _unk0x00[3];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
int sub_00000001403967D0(void*, void*);   // 0x00000001403967D0

// 0x000000014037A410
bool sub_000000014037A410(void* pArg1, void* pArg2)
{
    Object_14037A410 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg2);
    return !sub_00000001403967D0(pArg1, pLocal3);
}
