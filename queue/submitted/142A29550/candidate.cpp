// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall htonl(int);
struct Object_1403465E0;
struct Object_142A29550;
struct Object_142A29550
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};

void* sub_00000001403465E0(Object_1403465E0*);   // 0x00000001403465E0

// 0x0000000142A29550
void sub_0000000142A29550(Object_142A29550* pArg1)
{
    switch (pArg1->n10)
    {
    case 3:
        break;
    case 0:
        sub_00000001403465E0((Object_1403465E0*)pArg1);
        return;
        int nLocal1;
    case 1:
    {
        nLocal1 = pArg1->n00;
        sub_00000001403465E0((Object_1403465E0*)pArg1);
        if (nLocal1)
        {
            pArg1->n10 = 1;
            pArg1->n00 = nLocal1;
        }
        break;
    }
    case 2:
    {
        int nLocal2 = 0;
        for (; nLocal2 < 10; ++nLocal2)
        {
            if (((unsigned char*)pArg1)[nLocal2])
            {
                return;
            }
        }
        nLocal1 = ((unsigned char*)pArg1)[12] << 24 | ((unsigned char*)pArg1)[13] << 16 | ((unsigned char*)pArg1)[14] << 8 | ((unsigned char*)pArg1)[15];
        switch (((unsigned char*)pArg1)[10] << 8 | ((unsigned char*)pArg1)[11])
        {
        case 0:
        case 65535:
        {
            if (nLocal1 == 1)
            {
                nLocal1 = 0x7F000001;
            }
            else
            {
                if (!nLocal1)
                {
                    nLocal1 = 0;
                }
            }
            sub_00000001403465E0((Object_1403465E0*)pArg1);
            pArg1->n10 = 1;
            pArg1->n00 = htonl(nLocal1);
        }
        }
    }
    }
}
