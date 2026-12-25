// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DAA420;
struct Object_143E232A0;
struct Object_143E232A0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143DAA420(Object_143DAA420*);   // 0x0000000143DAA420

// 0x0000000143E232A0
void sub_0000000143E232A0(Object_143E232A0* pArg1, int nArg2)
{
    if (nArg2 != 9)
    {
        sub_0000000143DAA420((Object_143DAA420*)pArg1->p60);
        return;
    }
    LogWrite("\"BGSLoginCallback\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 925, "Cannot cancel a login that is not in progress.");
}
