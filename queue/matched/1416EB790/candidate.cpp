// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416EB790;
struct Object_1416EB790_1;
struct Object_1416EB790
{
    int n00;                            // 0x00
};
struct Object_1416EB790_1
{
    int n00;                            // 0x00
};

int sub_00000001416ED200(char*);   // 0x00000001416ED200
int sub_00000001416ED400(void*);   // 0x00000001416ED400

// 0x00000001416EB790
void sub_00000001416EB790(void* pArg1, Object_1416EB790* pArg2, Object_1416EB790_1* pArg3)
{
    pArg2->n00 = sub_00000001416ED200((char*)pArg1);
    pArg3->n00 = sub_00000001416ED400(pArg1);
}
