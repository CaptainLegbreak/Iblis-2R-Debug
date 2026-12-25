// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DCC7F0;
struct Object_140DCC7F0
{
    void* _unk0x00[4];
};

void sub_0000000140DD5E40(void*, void*);   // 0x0000000140DD5E40
void sub_0000000140DD5EB0(void*);   // 0x0000000140DD5EB0
void sub_0000000140DD6290(void*);   // 0x0000000140DD6290

// 0x0000000140DCC7F0
void* sub_0000000140DCC7F0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140DCC7F0 tLocal1;
    sub_0000000140DD5EB0(&tLocal1);
    sub_0000000140DD5E40(pArg1, &tLocal1);
    sub_0000000140DD6290(&tLocal1);
    return pArg1;
}
