// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9CF50;
struct Object_140B9CF50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

void sub_0000000140B98A60(int, int, void*);   // 0x0000000140B98A60
void sub_000000014378FA70(void*);   // 0x000000014378FA70

// 0x0000000140B9CF50
int sub_0000000140B9CF50(void* pArg1)
{
    sub_000000014378FA70((void*)"D2Game:SrvBroadcastMessageThread");
    Object_140B9CF50* pLocal1 = (Object_140B9CF50*)pArg1;
    sub_0000000140B98A60(pLocal1->n00, pLocal1->n04, &pLocal1->n08);
    return 1;
}
