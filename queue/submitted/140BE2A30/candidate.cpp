// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

void sub_00000001409FD9B0(void*, unsigned char, int);   // 0x00000001409FD9B0
void sub_0000000140C7AF30(D2ClientStrc*, unsigned char, unsigned int);   // 0x0000000140C7AF30
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140BE2A30
void sub_0000000140BE2A30(void* pArg1, unsigned char nArg2, int nArg3)
{
    sub_00000001409FD9B0(CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg1, 0), nArg2, nArg3);
    sub_0000000140C7AF30((D2ClientStrc*)pArg1, nArg2, nArg3);
}
