BEGIN{count=0}
$1=="c"{count++}
END{printf("The total Packet Collision %d\n",count)}
