

//Outer Loop
for (<initial_value>; <condition>;<updation>){
	[<statements>]
	//Inner loop
	for (<initial_value>; <condition>;<updation>){
		<statements>
	}
}
example
	for (int i = 1; i<=10; i++){
		for (int j = 1; j<=10; j++){
			printf("Nested Loop demo\n");
		}
	}