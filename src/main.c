#include <stdio.h>
#include "hash_table.h"

int main() {
	printf("program started\n");
	ht_hash_table* ht = ht_new();
	ht_insert(ht, "name", "Ade");

	printf("%s\n", ht_search(ht, "name"));

	ht_del_hash_table(ht);
	return 0;
}
