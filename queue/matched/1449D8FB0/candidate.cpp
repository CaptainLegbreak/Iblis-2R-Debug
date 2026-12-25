// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449D8FB0;
struct Object_1449D8FB0
{
    unsigned char n00;                  // 0x00
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300

// 0x00000001449D8FB0
void sub_00000001449D8FB0(Object_1449D8FB0* pArg1, int nArg2)
{
    if (nArg2)
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x66A, "CFriendsHandler::OnAccountPresenceUpdate Unable to subscribe friend to presence!", nArg2, sub_0000000143C89300(&pArg1->n00));
    }
}
