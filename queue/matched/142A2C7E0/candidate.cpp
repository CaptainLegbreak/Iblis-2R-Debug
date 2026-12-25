// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall socket(int, int, int);


// 0x0000000142A2C7E0
void sub_0000000142A2C7E0(int nArg1, int nArg2)
{
    int nLocal1;
    switch (nArg1)
    {
    case 1:
    {
        nLocal1 = 2;
        break;
    }
    case 2:
    {
        nLocal1 = 23;
        break;
    }
    case 3:
    {
        nLocal1 = 1;
        break;
    }
    default:
    {
        nLocal1 = 2;
    }
    }
    int nLocal2 = 1;
    if (nArg2 == 1)
    {
        nLocal2 = 2;
    }
    socket(nLocal1, nLocal2, 0);
}
