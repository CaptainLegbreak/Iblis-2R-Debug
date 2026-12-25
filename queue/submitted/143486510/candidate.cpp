// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DE010;

void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210
void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(Object_1433DE010*);   // 0x00000001433DE010
void* sub_0000000143442070(void*, short);   // 0x0000000143442070
bool sub_00000001434423D0(void*, unsigned int);   // 0x00000001434423D0
void sub_000000014347AA30(void*, int, int);   // 0x000000014347AA30
unsigned char sub_0000000143485B90(int);   // 0x0000000143485B90
bool sub_00000001434860C0(int);   // 0x00000001434860C0
bool sub_00000001434860F0(void*, int);   // 0x00000001434860F0

// 0x0000000143486510
void sub_0000000143486510(void* pArg1, int nArg2, char nArg3, char nArg4, void* pArg5)
{
    if (nArg3 || (nArg4 && (char)sub_00000001434860C0(nArg2)))
    {
        if (Length((Object_1433DE010*)pArg5) > 0)
        {
            while (Length((Object_1433DE010*)pArg5) >= 2 && sub_00000001433DDA90(pArg5, 0) == 39 && sub_00000001433DDA90(pArg5, 1) == 39)
            {
                void* pLocal1 = sub_0000000143442070(pArg1, 92);
                sub_0000000143442070(pLocal1, 39);
                sub_000000014347AA30(pArg5, 0, 2);
            }
            int nLocal2 = 0;
            while (Length((Object_1433DE010*)pArg5) >= 2 && sub_00000001433DDA90(pArg5, Length((Object_1433DE010*)pArg5) - 2) == 39 && sub_00000001433DDA90(pArg5, Length((Object_1433DE010*)pArg5) - 1) == 39)
            {
                sub_00000001434423D0(pArg5, Length((Object_1433DE010*)pArg5) - 2);
                ++nLocal2;
            }
            if (Length((Object_1433DE010*)pArg5) > 0)
            {
                sub_0000000143442070(pArg1, 39);
                sub_00000001433DDA00(pArg1, pArg5);
                sub_0000000143442070(pArg1, 39);
                sub_00000001434423D0(pArg5, 0);
            }
            int nLocal3;
            while ((nLocal3 = nLocal2, --nLocal2, nLocal3 > 0))
            {
                void* pLocal4 = sub_0000000143442070(pArg1, 92);
                sub_0000000143442070(pLocal4, 39);
            }
        }
        if (nArg2 != -1)
        {
            if (nArg2 == 32)
            {
                int nLocal5 = Length((Object_1433DE010*)pArg1);
                if (nLocal5 > 0 && sub_00000001433DDA90(pArg1, nLocal5 - 1) != nArg2)
                {
                    sub_00000001433D9210(pArg1, nArg2);
                }
            }
            else
            {
                if (!nArg4 || !(char)sub_00000001434860F0(pArg1, nArg2))
                {
                    sub_00000001433D9210(pArg1, nArg2);
                }
            }
        }
        return;
    }
    if (!Length((Object_1433DE010*)pArg5) && (nArg2 == 39 || nArg2 == 92))
    {
        sub_0000000143442070(pArg1, 92);
        sub_00000001433D9210(pArg1, nArg2);
        return;
    }
    if (Length((Object_1433DE010*)pArg5) > 0 || (nArg2 >= 33 && nArg2 <= 126 && (nArg2 < 48 || nArg2 > 57) && (nArg2 < 65 || nArg2 > 90) && (nArg2 < 97 || nArg2 > 122)) || (char)sub_0000000143485B90(nArg2))
    {
        sub_00000001433D9210(pArg5, nArg2);
        if (nArg2 == 39)
        {
            sub_00000001433D9210(pArg5, nArg2);
        }
        return;
    }
    sub_00000001433D9210(pArg1, nArg2);
}
