// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A71510;
struct UNIT;

int INVENTORYCountUnidentified(UNIT*, unsigned char, Object_140A71510*, int*, int);   // 0x0000000140A71510

// 0x0000000140A71640
int sub_0000000140A71640(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = INVENTORYCountUnidentified((UNIT*)pArg1, 0, (Object_140A71510*)pArg2, (int*)pArg3, 0);
    nLocal1 = INVENTORYCountUnidentified((UNIT*)pArg1, 3, (Object_140A71510*)pArg2, (int*)pArg3, nLocal1);
    return nLocal1;
}
