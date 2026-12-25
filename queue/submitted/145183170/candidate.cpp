// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145183170;
struct Object_145183170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014511D710(void*);   // 0x000000014511D710

// 0x0000000145183170
void* sub_0000000145183170(Object_145183170* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, sub_000000014511D710(&pArg1->n08));
    return pArg2;
}
