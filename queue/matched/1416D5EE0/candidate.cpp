// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141434A50;
struct Object_1416D5EE0;
struct Object_1416D5EE0_1;
struct Object_1416D5EE0_2;
struct Object_1416D5EE0
{
    void* _unk0x00[3];
};
struct Object_1416D5EE0_1
{
    void* _unk0x00[3];
};
struct Object_1416D5EE0_2
{
    void* p00;                          // 0x00
};

struct sub_00000001416E6250_Vector
{
    void sub_00000001416E6250();   // 0x00000001416E6250
    void* _unk0x00[1];
};
extern char g_000000014AC59A10[];   // 0x000000014AC59A10
extern char g_000000014AC59B30[];   // 0x000000014AC59B30
void sub_0000000141434A50(Object_141434A50*);   // 0x0000000141434A50
bool sub_00000001416DFFE0(void*, void*);   // 0x00000001416DFFE0
void* sub_00000001416E03E0(void*);   // 0x00000001416E03E0
void sub_00000001416E0540(void*);   // 0x00000001416E0540
void sub_00000001416E5E40(void*, void*);   // 0x00000001416E5E40
void sub_00000001416E6130(void*);   // 0x00000001416E6130
void sub_00000001416E6830(void*, void*);   // 0x00000001416E6830

// 0x00000001416D5EE0
void sub_00000001416D5EE0()
{
    void* pLocal1 = g_000000014AC59A10;
    Object_1416D5EE0 tLocal2;
    sub_00000001416E5E40(pLocal1, &tLocal2);
    Object_1416D5EE0_1 tLocal3;
    sub_00000001416E6830(pLocal1, &tLocal3);
    for (; sub_00000001416DFFE0(&tLocal2, &tLocal3); sub_00000001416E0540(&tLocal2))
    {
        Object_1416D5EE0_2* pLocal4 = (Object_1416D5EE0_2*)sub_00000001416E03E0(&tLocal2);
        sub_0000000141434A50((Object_141434A50*)pLocal4->p00);
    }
    sub_00000001416E6130(g_000000014AC59A10);
    ((sub_00000001416E6250_Vector*)g_000000014AC59B30)->sub_00000001416E6250();
}
