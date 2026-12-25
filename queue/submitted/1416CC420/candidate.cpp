// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E7CD0;

extern char g_0000000149A20888[];   // 0x0000000149A20888
extern char g_000000014ABD7838[];   // 0x000000014ABD7838
// iblis: differs only its bytes are used here
void sub_00000001403E7CD0(Object_1403E7CD0*, int, int);   // 0x00000001403E7CD0
void sub_0000000140535DD0();   // 0x0000000140535DD0
void sub_00000001416CC400(void*);   // 0x00000001416CC400
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
int sub_00000001416D3AB0(unsigned char);   // 0x00000001416D3AB0

// 0x00000001416CC420
void sub_00000001416CC420()
{
    sub_00000001416D0C20(1);
    sub_00000001416CC400(0);
    sub_00000001403E7CD0((Object_1403E7CD0*)g_0000000149A20888, 2, 0);
    sub_0000000140535DD0();
    sub_00000001416D3AB0(0);
    *(long long*)g_000000014ABD7838 = 0;
}
