// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short, void*);
struct Object_142A37F80;
struct Object_142A37F80
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x19E];
};


// 0x0000000142A37F80
bool sub_0000000142A37F80()
{
    const unsigned short nVersion = 514;
    Object_142A37F80 tLocal1;
    if (WSAStartup(nVersion, &tLocal1))
    {
        return false;
    }
    if (tLocal1.n00 != 514)
    {
        return false;
    }
    return true;
}
