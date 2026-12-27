// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0

namespace OsWindow { void SendCommand(void* pArg1, unsigned int nArg2); }

// 0x00000001436ED510
void OsWindow::SendCommand(void* pArg1, unsigned int nArg2)
{
    sub_00000001436F0FF0(pArg1, 1, (void*)(unsigned long long)nArg2, 0, 0, 0);
}
