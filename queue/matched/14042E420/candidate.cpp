// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E70F90;
struct sub_0000000142E707A0_Record;

void* sub_000000014042C6E0();   // 0x000000014042C6E0
void* sub_000000014042D060();   // 0x000000014042D060
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014044E6C0(void*);   // 0x000000014044E6C0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142E70F90(Object_142E70F90*, int);   // 0x0000000142E70F90
namespace OsWindow {
int CurrentWindowMode(void*);   // 0x00000001436EE5E0
}
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x000000014042E420
void sub_000000014042E420(int nArg1)
{
    if (OsWindow::CurrentWindowMode(OsGetMainWindow()) != nArg1)
    {
        void* pLocal1 = sub_0000000142B782F0();
        sub_0000000142E70F90((Object_142E70F90*)pLocal1, nArg1);
        sub_000000014044E6C0(sub_000000014042C6E0());
        sub_000000014044E6C0(sub_000000014042D060());
    }
}
