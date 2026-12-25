// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C2A60;
struct Object_1403C4560;
struct Object_1431F62D0;
struct Object_145312F70;
struct Object_145312F70_1;
struct Object_145312F70
{
    Object_145312F70_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_145312F70_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403C2A60(Object_1403C2A60*, int);   // 0x00000001403C2A60
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
void* sub_00000001431F62D0(Object_1431F62D0*, void*, int);   // 0x00000001431F62D0

// 0x0000000145312F70
void sub_0000000145312F70(Object_145312F70* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n08;
    if (sub_00000001431F62D0((Object_1431F62D0*)pLocal1, c_str(pArg2), (nArg3 | 16)))
    {
        void* pLocal3 = &((char*)pArg1)[pArg1->p00->n04];
        sub_00000001403C2A60((Object_1403C2A60*)pLocal3, 0);
        return;
    }
    void* pLocal4 = &((char*)pArg1)[pArg1->p00->n04];
    sub_00000001403C4560((Object_1403C4560*)pLocal4, 4);
}
