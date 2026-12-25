// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001436D3E90(int);   // 0x00000001436D3E90
int sub_00000001436D3F90(int);   // 0x00000001436D3F90
int sub_00000001436D40D0(int);   // 0x00000001436D40D0

// 0x00000001436CF3E0
bool NeedsEscaping_140B282A0(int nArg1)
{
    return !sub_00000001436D40D0(*(unsigned char*)&nArg1) && !sub_00000001436D3E90(*(unsigned char*)&nArg1) && !sub_00000001436D3F90(*(unsigned char*)&nArg1);
}
