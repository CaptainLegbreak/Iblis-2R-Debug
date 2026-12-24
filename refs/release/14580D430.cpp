// Starting point from Iblis-2R, Release 0x141479B30 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_000000014144F570();

struct sub_000000014580D430_Object
{
    char unk0x00[0x291];    // +0x00
    unsigned char nActive;  // +0x291
};

// 0x000000014580D430
int sub_000000014580D430(sub_000000014580D430_Object* pObject)
{
    if (pObject->nActive && sub_000000014144F570())
    {
        sub_000000014144F570();
    }
    return pObject->nActive != 0;
}
