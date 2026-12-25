// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434168F0;
struct Object_1434168F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

int sub_00000001453420E0(int);   // 0x00000001453420E0

// 0x00000001434168F0
unsigned int sub_00000001434168F0(Object_1434168F0* pArg1, int nArg2)
{
    unsigned int nLocal1 = sub_00000001453420E0(pArg1->n00) & pArg1->n04;
    int nLocal2 = pArg1->n08;
    return nLocal1 >> nLocal2;
}
