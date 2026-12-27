// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14051B390
{
    void* sub_00000001405129D0();   // 0x00000001405129D0
    void* _unk0x00[1];
};
extern int g_000000014ABD76A8;   // 0x000000014ABD76A8
extern void* g_000000014ABD7828;   // 0x000000014ABD7828
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140FFE880();   // 0x0000000140FFE880
void Shutdown();   // 0x000000014158E800
void sub_00000001436ED390(void*);   // 0x00000001436ED390
void sub_00000001436EE3A0(void*);   // 0x00000001436EE3A0
void OsInputDestroy();   // 0x00000001436F0300
void sub_0000000143709DF0();   // 0x0000000143709DF0
void sub_0000000143E927C0();   // 0x0000000143E927C0

// 0x00000001416CC4A0
void sub_00000001416CC4A0()
{
    Shutdown();
    ((Object_14051B390*)sub_0000000140512880())->sub_00000001405129D0();
    sub_0000000143709DF0();
    g_000000014ABD76A8 = 0;
    sub_0000000143E927C0();
    sub_0000000140FFE880();
    if (g_000000014ABD7828)
    {
        sub_00000001436EE3A0(g_000000014ABD7828);
        sub_00000001436ED390(g_000000014ABD7828);
        g_000000014ABD7828 = 0;
    }
    OsInputDestroy();
}
