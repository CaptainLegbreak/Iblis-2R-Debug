// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0F940;
struct Object_142F0F940_1;
struct Object_142F0F940_2;
struct Object_142F0F940
{
    Object_142F0F940_2* p00;            // 0x00
};
struct Object_142F0F940_1
{
    void* p00;                          // 0x00
};
struct Object_142F0F940_2
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};

extern char g_0000000149A711E8[];   // 0x0000000149A711E8
void sub_0000000142F08460(void*, void*, void*);   // 0x0000000142F08460
void* sub_0000000142F111E0(void*);   // 0x0000000142F111E0

// 0x0000000142F0F940
void sub_0000000142F0F940(Object_142F0F940_1* pArg1, ...)
{
    sub_0000000142F08460(g_0000000149A711E8, (void*)"The *first* task in the sortedTasks list must not contain any transitions.\nEither insert a dummy task, or ensure transitions are not recorded to this task!", &((Object_142F0F940*)sub_0000000142F111E0(pArg1->p00))->p00->n238);
}
