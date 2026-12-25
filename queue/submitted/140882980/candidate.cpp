// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140882980;
struct Object_140882980_1;
struct Object_140882980
{
    void* _unk0x00[3];
};
struct Object_140882980_1
{
    void* _unk0x00[4];
};

bool sub_0000000140884AB0(void*, void*, int(*)(int));   // 0x0000000140884AB0
void* sub_000000014088A650(void*, void*);   // 0x000000014088A650
bool sub_000000014088ADE0(void*);   // 0x000000014088ADE0
void* sub_000000014088AE30(void*, void*);   // 0x000000014088AE30
extern "C" int isdigit(int);

// 0x0000000140882980
bool sub_0000000140882980(void* pArg1, void* pArg2)
{
    Object_140882980 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_000000014088AE30(pArg2, pLocal1);
    Object_140882980_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = sub_000000014088A650(pArg2, pLocal4);
    return sub_0000000140884AB0(pLocal6, pLocal3, (int(*)(int))isdigit) && !sub_000000014088ADE0(pArg2);
}
