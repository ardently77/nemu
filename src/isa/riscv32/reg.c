/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include <isa.h>
#include "local-include/reg.h"

const char *regs[] = {
  "$0(x00)", "ra(x01)", "sp(x02)", "gp(x03)", "tp(x04)", "t0(x05)", "t1(x06)", "t2(x07)",
  "s0(x08)", "s1(x09)", "a0(x10)", "a1(x11)", "a2(x12)", "a3(x13)", "a4(x14)", "a5(x15)",
  "a6(x16)", "a7(x17)", "s2(x18)", "s3(x19)", "s4(x20)", "s5(x21)", "s6(x22)", "s7(x23)",
  "s8(x24)", "s9(x25)", "s10(x26)", "s11(x27)", "t3(x28)", "t4(x29)", "t5(x30)", "t6(x31)"
};

//reg_csr_name
const char *csr_res[] = {
	"mcause",
	"mstatus",
	"mepc",
	"mtvec"
};

void isa_reg_display() {
	int i;
	for(i=0;i<32;i++){
		printf("%s=0x%08x\n",regs[i],gpr(i));
	}
}

word_t isa_reg_str2val(const char *s,bool *success) {
	int i;
	for(i=0;i<32;i++){
		if(strcmp(regs[i],s)==0){
			*success=true;
			return gpr(i);
		}
	}
  *success=false;
  return 0;
}
