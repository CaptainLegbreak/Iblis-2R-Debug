// Starting point from Iblis-2R, Release 0x1402B8A30 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Grid{char pad[8];int width,height,count;char pad14[4];unsigned long long*cells;int*rowOffsets;};
void sub_00000001402B8950(unsigned long long*,unsigned long long);
// 0x0000000140B81950
void sub_0000000140B81950(Grid*self,unsigned long long mask){auto top=self->cells+self->rowOffsets[0];auto bottom=self->cells+self->rowOffsets[self->height-1];for(int i=0;i<self->width;++i){sub_00000001402B8950(top,mask);++top;sub_00000001402B8950(bottom,mask);++bottom;}for(int row=1;row<self->height;++row){sub_00000001402B8950(self->cells+self->rowOffsets[row],mask);sub_00000001402B8950(self->cells+self->rowOffsets[row]+self->width-1,mask);}}
