// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x138];
    D2ClientStrc* pClientList;          // 0x138
};

extern void* g_0000000149E92DE0;   // 0x0000000149E92DE0
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B91170();   // 0x0000000140B91170
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int sub_0000000140CC7D20(void*, void*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140B92630
void sub_0000000140B92630(void** pArg1, int nArg2)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal1)
    {
        UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(pLocal1->pClientList, 0);
        if (pLocal2)
        {
            if (!g_0000000149E92DE0)
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: No monster to control", 1);
                return;
            }
            int nLocal3 = sub_0000000143A6B4B0((char const*)pArg1[0]);
            int nLocal4 = sub_0000000143A6B4B0((char const*)pArg1[1]);
            sub_0000000140CC7D20(pLocal1, g_0000000149E92DE0, (unsigned char)nLocal3, nLocal4, pLocal2, 0, 0, 0);
        }
    }
}
