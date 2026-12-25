// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1451DDF70;
struct Object_1451DDF70_1;
struct Object_1451DDF70_1
{
    void* _unk0x00[4];
};
struct Object_1451DDF70
{
    unsigned char n00;                      // 0x00
};

int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
void sub_00000001451E0CA0(void*, void*);   // 0x00000001451E0CA0
void* sub_00000001451E1140(void*);   // 0x00000001451E1140
void* sub_00000001451E1180(void*);   // 0x00000001451E1180
void sub_00000001451E12B0(void*);   // 0x00000001451E12B0
void* sub_00000001451E1440(void*, void*);   // 0x00000001451E1440
void* sub_00000001451E2CD0(void*, void*);   // 0x00000001451E2CD0
void sub_00000001451E2D10(void*, void*);   // 0x00000001451E2D10
void* sub_00000001451E2D90(void*);   // 0x00000001451E2D90
void* sub_00000001458838A0(void*);   // 0x00000001458838A0

// 0x00000001451DDF70
void* sub_00000001451DDF70(Object_1451DDF70* pArg1)
{
    sub_00000001451E1140(&pArg1->n00);
    Object_1451DDF70_1 tLocal1;
    sub_00000001451E1180(&tLocal1);
    sub_00000001451E2D10(&tLocal1, (void*)461);
    void* pLocal2 = sub_00000001451E2D90(&tLocal1);
    void* pLocal3 = sub_00000001451E1440(&tLocal1, nullptr);
    memcpy(pLocal3, (const void*)"-----BEGIN PUBLIC KEY-----\r\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEA8of3JLclDeK3T0q6l5XL\r\n4IOHEVTmtMId2fzeUyp9lEx7Gg+gj6QQ4hYZrNdu8PsJk7CiXL/K5yed59zEuJBn\r\n2F/53twKSQsmoDAINtt8fSKRGbzdWiztr8rXYYc7FuwsCA+SOxPtRZZ/rA+trv3V\r\n3L0JNmkcwGlu0a5OLDcK+4kWVOp4f5A9VN62CCFCLmdyU6VJ1gUlSVaRUR3wT0eG\r\ng7EQgFfrDwPgBrtZ3x6K3RDa7hgOZ3+94Qw4qZsfQUBppDR8N/Me2A/n1jJ3JGee\r\ntdJ/e/pZehpf64ap57xzOLiZkfOexniR5ktcVKAUNn/JGpSrKhry/jeZi8p2Dfet\r\n3wIDAQAB\r\n-----END PUBLIC KEY-----\r\n", (unsigned long long)pLocal2);
    int nLocal4 = 0;
    int nLocal5;
    unsigned char nLocal6 = sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal5, &nLocal4));
    sub_00000001451E2CD0(&tLocal1, &nLocal6);
    Object_1451DDF70* pLocal7 = pArg1;
    sub_00000001451E0CA0(pLocal7, sub_00000001458838A0(&tLocal1));
    sub_00000001451E12B0(&tLocal1);
    return pArg1;
}
