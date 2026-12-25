// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DD5540;
struct Object_140DD5540_1;
struct Object_140DD5540
{
    void* _unk0x00[2];
};
struct Object_140DD5540_1
{
    int _unk0x00[3];
};

void sub_0000000140B34820(void*, void*);   // 0x0000000140B34820
void* sub_0000000140DD4F70(void*);   // 0x0000000140DD4F70

// 0x0000000140DD5540
void sub_0000000140DD5540(void* pArg1, void* pArg2)
{
    Object_140DD5540 tLocal1;
    sub_0000000140B34820(&tLocal1, sub_0000000140DD4F70(pArg1));
    *(Object_140DD5540_1*)pArg1 = *(Object_140DD5540_1*)sub_0000000140DD4F70(pArg2);
    *(Object_140DD5540_1*)pArg2 = *(Object_140DD5540_1*)sub_0000000140DD4F70(&tLocal1);
}
