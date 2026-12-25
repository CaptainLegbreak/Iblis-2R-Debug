// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short, void*);
struct Object_142A15500;
struct Object_142A15500
{
    long long _unk0x00[52];
};


// 0x0000000142A15500
bool sub_0000000142A15500()
{
    Object_142A15500 tLocal1;
    if (WSAStartup(514, &tLocal1))
    {
        return false;
    }
    return true;
}
